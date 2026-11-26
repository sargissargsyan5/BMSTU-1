#include <iostream>
#include <string>
#include <functional>
class Credit {
private:
    std::string name;
    double sum;
    std::string currency;
    double rate;
public:
    Credit();
    Credit(std::string name, double sum, std::string currency, double rate);
    Credit(const Credit& other);
    Credit(Credit&& other) noexcept;

    Credit& operator=(const Credit& other);
    Credit& operator=(Credit&& other) noexcept;

    double getSum() const;
    std::string getName() const;

    bool operator<(const Credit& other) const;
    bool operator==(const Credit& other) const;

    friend std::ostream& operator<<(std::ostream& out, const Credit& credit);
};
struct CreditHash {
    std::size_t operator()(const Credit& credit) const {
        std::size_t h1 = std::hash<std::string>()(credit.getName());
        std::size_t h2 = std::hash<double>()(credit.getSum());

        return h1 ^ (h2 << 1);
    }
};
