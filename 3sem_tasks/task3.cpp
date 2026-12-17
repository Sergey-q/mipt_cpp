# include <iostream>
#include <sstream>
#include <string>
# include <exception>

enum class MathError { OVF_ERROR, UDF_ERROR };

class MathException : public std::exception{
protected:
    std::string msg_;
public:
    MathException(): msg_("We dont know what is this, if we knew what this is... We dont know what is this"){};
    explicit MathException(const std::string& msg): msg_(msg){};

    const char* what() const noexcept override {return msg_.c_str();}
    virtual ~MathException() = default;
};

int divide(int x, int y) {
    if (y == 0) throw MathError::OVF_ERROR;
    return x / y;
}


class bad_from_string : public std::exception {
private:
    std::string message_;
public:
    bad_from_string() : message_("Bad string conversion") {}
    bad_from_string(const char* msg) : message_(msg) {}
    bad_from_string(const std::string& msg) : message_(msg) {}

    const char* what() const noexcept override {return message_.c_str();}
    virtual ~bad_from_string() = default;
};

template<class T>
T from_string(std::string const& s) {
    std::istringstream is(s);
    T tmp;
    is >> std::noskipws >> tmp;
    if (is.fail()) {
        throw bad_from_string("Conversion failed: invalid format");
    }

    char extra;
    if (is >> extra) {
        throw bad_from_string("Conversion failed: trailing characters found");
    }
    return tmp;
}

int main(){
    std::string s3("abc");
    int a3 = 0;
    double b3 = 0;
    std::string c3;
    try{
    a3 = from_string<int>(s3); // исключение
    std::cout << "a3 = " << a3 << std::endl;
    }
    catch(const bad_from_string& e){
        std::cout << e.what() << std::endl;
    }
    try{
    b3 = from_string<double>(s3); // исключение
    std::cout << "b3 = " << b3 << std::endl;
    }
    catch(const bad_from_string& e){
        std::cout << e.what() << std::endl;
    }
    try{
    c3 = from_string<std::string>(s3); // c3 = "abc"


    std::cout << "c3 = " << c3 << std::endl;
    }
    catch(const bad_from_string& e){
        std::cout << e.what() << std::endl;
    }
}