#include "Task2.h"
#include <fstream>
#include <sstream>
#include <iostream>
#include <string>

static int countWords(const std::string& s) {
    std::istringstream iss(s);
    std::string w; int c = 0;
    while (iss >> w) ++c;
    return c;
}

void runTask2() {
    std::string filename;
    std::cout << "Filename: ";
    std::getline(std::cin, filename);
    int target;
    std::cout << "Words count: ";
    std::cin >> target; std::cin.ignore();

    std::ifstream in(filename);
    if (!in) { std::cout << "Cannot open file\n"; return; }

    std::string text, line;
    while (std::getline(in, line)) text += line + " ";
    in.close();

    // Разбиваем на предложения по . ! ?
    std::string sentence;
    for (size_t i = 0; i < text.size(); ++i) {
        char c = text[i];
        sentence += c;
        if (c == '.' || c == '!' || c == '?') {
            if (countWords(sentence) == target)
                std::cout << sentence << "\n";
            sentence.clear();
        }
    }
    if (!sentence.empty() && countWords(sentence) == target)
        std::cout << sentence << "\n";
}
