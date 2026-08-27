#include <iostream>
#include <string>

void converter() {
    int choice;
    std::cout << "1. USD to EUR\n";
    std::cout << "2. USD to RUB\n";
    std::cout << "3. EUR to USD\n";
    std::cout << "4. RUB to USD\n";
    std::cout << "\n< ";
    std::cin >> choice;
    
    if (choice == 1) {
    long int usd;
    
    std::cout << "How many USD?";
    std::cout << "\n< ";
    std::cin >> usd;
    
    double euro = usd * 0.92;
    std::cout << "Euro = " << euro << "\n";
    }
    
    else if (choice == 2) {
    long int usd;
    
    std::cout << "How many USD?";
    std::cout << "\n< ";
    std::cin >> usd;
    
    double rub = usd * 91.5;
    std::cout << "RUB = " << rub << "\n";
    }
    
    else if (choice == 3) {
    long int eur;
    
    std::cout << "How many EUR?";
    std::cout << "\n< ";
    std::cin >> eur;
    
    double usd = eur / 0.92;
    std::cout << "USD = " << usd << "\n";
    }
    
    else if (choice == 4) {
    long int rub;
    
    std::cout << "How many RUB?";
    std::cout << "\n< ";
    std::cin >> rub;
    
    double usd = rub / 91.5;
    std::cout << "USD = " << usd << "\n";
    }
}

int main() {
    std::cout << "\n";
    std::cout << "  ╔════════════════════════════════╗\n";
    std::cout << "  ║       CURRENCY CONVERTER      ║\n";
    std::cout << "  ║   Developer: desolateos       ║\n";
    std::cout << "  ║   Language: C++               ║\n";
    std::cout << "  ╚════════════════════════════════╝\n";
    std::cout << "\n";
    
    while (true) {
    converter();
    }
}
