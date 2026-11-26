#include <iostream>
#include <fstream>
#include <vector>
#include <deque>
#include <algorithm>
#include "credit.h"
#include <set>
#include <unordered_set>

using namespace std;

int main() {
    system("chcp 65001 > nul");
    ifstream input("input.txt");
    ofstream output("output.txt");

    if (!input.is_open() || !output.is_open()) {
        cout << "Ошибка открытия файла!" << endl;
        return 1;
    }

    vector<Credit> credits;

    string name, currency;
    double sum, rate;

    while (input >> name >> sum >> currency >> rate) {
        credits.emplace_back(name, sum, currency, rate);
    }

    output << "Исходный контейнер vector:" << endl;

    for (const auto& credit : credits) {
        output << credit << endl;
    }

    deque<Credit> copiedCredits(credits.size());

    copy(credits.begin(), credits.end(), copiedCredits.begin());

    output << "Скопированный контейнер deque:" << endl;

    for (const auto& credit : copiedCredits) {
        output << credit << endl;
    }

    sort(credits.begin(), credits.end(),
         [](const Credit& a, const Credit& b) {
             return a.getSum() < b.getSum();
         });

    output << "Контейнер vector после сортировки:" << endl;

    for (const auto& credit : credits) {
        output << credit << endl;
    }

    set<Credit> creditsSet;
    unordered_set<Credit, CreditHash> creditsUnordered;

    for (const auto& credit : copiedCredits) {
        creditsSet.insert(credit);
        creditsUnordered.insert(credit);
    }

    output << "Контейнер set:"<<endl;

    for (const auto& credit : creditsSet) {
        output << credit << endl << endl;
    }

    output << "Контейнер unordered_set:"<<endl;

    for (const auto& credit : creditsUnordered) {
        output << credit << endl << endl;
    }

    input.close();
    output.close();
    return 0;
}
