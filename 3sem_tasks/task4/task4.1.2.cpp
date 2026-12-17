#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>

class Table {
public:
    bool read(const std::string& filename) {
        std::ifstream in(filename);
        if (!(in >> n_ >> m_)) {
            return false;
        }

        data_.assign(n_, std::vector<int>(m_));

        for (int i = 0; i < n_; ++i) {
            for (int j = 0; j < m_; ++j) {
                in >> data_[i][j];
                if (j + 1 < m_) {
                    in.ignore(1, ',');
                }
            }
        }
        return true;
    }

    void print(std::ostream& out) const {
        for (int i = 0; i < n_; ++i) {
            for (int j = 0; j < m_; ++j) {
                if (j > 0) out << ' ';
                out << std::setw(10) << data_[i][j];
            }
            out << '\n';
        }
    }

private:
    int n_ = 0;
    int m_ = 0;
    std::vector<std::vector<int>> data_;
};

int main() {
    Table table;
    if (!table.read("input.txt")) {
        std::cerr << "Failed to read input.txt\n";
        return 1;
    }
    table.print(std::cout);
    return 0;
}