#include <iostream>
#include <vector>
#include <map>
#include <sstream>
#include <string>
#include <algorithm>
#include <stdexcept>



void stringCounter(const std::string &str) {
    std::istringstream stream(str);
    std::map<std::string, int> wordsCounter;
    std::string word;
    while (stream >> word) {
        wordsCounter[word]++;
    }

    for (const auto& [w, counter] : wordsCounter) {
        if (counter > 1) {
            std::cout << w << '\t' << counter << '\n';
        }
    }
}

std::string maxNumber(const std::vector<int> &vec){
    std::vector<std::string> number;
    number.reserve(vec.size());

    for (auto x : vec) {
        number.push_back(std::to_string(x));
    }

    std::sort(number.begin(), number.end(), [](const std::string& a, const std::string& b) {
        return a + b > b + a;
    });

    std::string result;
    for (auto s : number) {
        result += s;
    }
    
    return result;
}

class Money{
public:
    Money() {
        hrivnya = 0;
        copiyka = 0;
    }
    Money(int hrivnya, int copiyka) {
        this->hrivnya = hrivnya;
        this->copiyka = copiyka;
    }
    Money(const Money& copyMoney) {
        this->hrivnya = copyMoney.hrivnya;
        this->copiyka = copyMoney.copiyka;
    }
    ~Money() {
        hrivnya = 0;
        copiyka = 0;
    }
    Money operator+(const Money& other) const{
        Money result;
        result.hrivnya = this->hrivnya + other.hrivnya;
        result.copiyka = this->copiyka + other.copiyka;
        while (result.copiyka >= 100) {
            result.copiyka -= 100;
            result.hrivnya++;
        }
        return result;
    }
     Money operator-(const Money& other) const {
        Money result;
        result.hrivnya = this->hrivnya - other.hrivnya;
        result.copiyka = this->copiyka - other.copiyka;

        while (result.copiyka < 0 && result.hrivnya > 0) {
            result.hrivnya--;
            result.copiyka += 100;
        }

        if (result.hrivnya < 0 || (result.hrivnya < 0 && result.copiyka < 0)) {
            result.hrivnya = 0;
            result.copiyka = 0;
        }

        return result;
    }
    Money operator*(float multiplier) const{
        Money result;
        int totalCopiyka = (hrivnya * 100 + copiyka) * multiplier;

        result.hrivnya = totalCopiyka / 100;
        result.copiyka = totalCopiyka%100;

        return result;
    }
    Money operator/(float divizor) const{ 
        if (divizor == 0) {
            throw std::invalid_argument("divizion by zero");
        }
        else {
            Money result;
            float temp = (hrivnya * 100 + copiyka) / divizor;
            int totalCopiyka = static_cast<int>(temp);
            if (temp - totalCopiyka >= 0.5f) {
                totalCopiyka++;
            }
            result.hrivnya = totalCopiyka / 100;
            result.copiyka = totalCopiyka % 100;
            return result;
        }
    }
    
    void sum(Money&first){
        int firstTotalCopiyka = first.hrivnya * 100 + first.copiyka;
        int ThisTotalCopiyka = this->hrivnya * 100 + this->copiyka;
        ThisTotalCopiyka += firstTotalCopiyka;

        this->hrivnya = ThisTotalCopiyka / 100;
        this->copiyka = ThisTotalCopiyka % 100;
    }
    void diff(Money& first) {
        int firstTotalCopiyka = first.hrivnya * 100 + first.copiyka;
        int ThisTotalCopiyka = this->hrivnya * 100 + this->copiyka;

        ThisTotalCopiyka -= firstTotalCopiyka;

        this->hrivnya = ThisTotalCopiyka / 100;
        this->copiyka = ThisTotalCopiyka % 100;
        if (this->hrivnya < 0 || (this->hrivnya < 0 && this->copiyka < 0)) {
            this->hrivnya = 0;
            this->copiyka = 0;
        }
    }
    void output() const{
        std::cout << this->hrivnya << '\t';
        std::cout << this->copiyka << '\n';
    }

private:
    int hrivnya;
    int copiyka;
};



int main()
{
    
}