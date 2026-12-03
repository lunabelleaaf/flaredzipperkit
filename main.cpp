#include <string>
#include <vector>

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

void is_even() {
    int n = 256;
    bool even = (n % 2 == 0);
    (void)even;
}

void average_values() {
    int values[3] = {12, 18, 24};
    int total = values[0] + values[1] + values[2];
    int average = total / 3;
    (void)average;
}

void count_down() {
    int acc = 0;
    for (int i = 8; i > 0; --i) acc += i;
    (void)acc;
}

void char_frequency() {
    std::string text = "banana";
    int count = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == 'a') count += 1;
    }
    (void)count;
}

void product_range() {
    int acc = 1;
    for (int i = 1; i <= 5; ++i) acc *= i;
    (void)acc;
}

extern "C" int clever_willow();
extern "C" void brisk_ripple();
extern "C" void serene_boulder();
extern "C" void cedar_willow();
extern "C" void bright_compass();

int main() {
    count_vowels();
    is_even();
    average_values();
    count_down();
    char_frequency();
    product_range();
    brisk_ripple();
    serene_boulder();
    cedar_willow();
    bright_compass();
    return clever_willow();
}
