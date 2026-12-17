#include <iostream>
#include <sstream>
#include <string>
#include <streambuf>

class numfilterbuf : public std::streambuf {
private:
    std::istream* in;
    std::ostream* out;
    int cur; // последний считанный допустимый символ или EOF

    static bool allowed(int c) {
        return (c >= '0' && c <= '9') || c == ' ';
    }

protected:
    virtual int overflow(int c) override {
        if (c == traits_type::eof()) {
            out->flush();
            return traits_type::not_eof(c);
        }

        if (allowed(c)) {
            out->put(static_cast<char>(c));
            if (!*out) {
                return traits_type::eof();
            }
        }

        // Если символ отфильтрован, всё равно сообщаем об успехе.
        return c;
    }

    // Возвращает текущий символ, не сдвигая позицию.
    virtual int underflow() override {
        if (cur != traits_type::eof()) {
            return cur;
        }

        int c;
        while ((c = in->get()) != traits_type::eof()) {
            if (allowed(c)) {
                cur = c;
                return cur;
            }
        }

        cur = traits_type::eof();
        return traits_type::eof();
    }

    // Возвращает текущий символ и сдвигает позицию.
    virtual int uflow() override {
        int c = underflow();
        if (c != traits_type::eof()) {
            cur = traits_type::eof(); // символ потреблён
        }
        return c;
    }

public:
    numfilterbuf(std::istream& _in, std::ostream& _out)
        : in(&_in), out(&_out), cur(traits_type::eof()) {}
};

int main() {
    const char str1[] = "In 4 bytes contains 32 bits";
    const char str2[] = "Unix time starts from Jan 1, 1970";

    std::istringstream str(str1);

    numfilterbuf buf(str, std::cout);
    std::iostream numfilter(&buf);

    std::string val;
    std::getline(numfilter, val);
    numfilter.clear();

    std::cout << "Original: '" << str1 << "'" << std::endl;
    std::cout << "Read from numfilter: '" << val << "'" << std::endl;

    std::cout << "Original: '" << str2 << "'" << std::endl;
    std::cout << "Written to numfilter: '";
    numfilter << str2;
    std::cout << "'" << std::endl;

    return 0;
}