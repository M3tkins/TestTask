#include <iostream>
#include <vector>
#include <map>
#include <sstream>

void stringCounter(const std::string str) {
    std::istringstream stream(str);
    std::map<std::string, int> wordsCounter;
    std::string word;
    while (stream >> word) {
        wordsCounter[word]++;
    }

    for (auto [w, counter] : wordsCounter) {
        std::cout << w << '\t' << counter << '\n';
    }
}

int maxNumber(const std::vector<int> &vec){
    int* arr = new int[vec.size()];

}

class Money{
    Money() {
        hrivnya = 0;
        copiyka = 0;
    }
    Money(const Money& copyMoney) {
        this->hrivnya = copyMoney.hrivnya;
        this->copiyka = copyMoney.copiyka;
    }
    ~Money() {
        hrivnya = 0;
        copiyka = 0;
    }
    Money& operator+(const Money& other) {
        this->hrivnya += other.hrivnya;
        this->copiyka += other.copiyka;
    }
    Money& operator-(const Money& other) {
        this->hrivnya -= other.hrivnya;
    }
    Money& operator*(const float& multiplier) {
        this->hrivnya *= multiplier;
        this->copiyka *= multiplier;
    }
    Money& operator-(const float& divizor) {
        this->hrivnya -= divizor;
        this->copiyka -= divizor;
    }
    int sum(Money&first, Money&seccond) {
        first.hrivnya += seccond.hrivnya;
        first.copiyka += seccond.copiyka;
    }
    int diff(Money& first, Money& seccond) {
        first.hrivnya -= seccond.hrivnya;
        first.copiyka -= seccond.copiyka;
    }
    void output(const Money&money) {
        std::cout << money.hrivnya << '\n';
        std::cout << money.copiyka << '\n';
    }

private:
    int hrivnya;
    int copiyka;
};



int main()
{
    std::string std = "apple banana apple fruit fruit ninja apple";
    stringCounter(std);
}