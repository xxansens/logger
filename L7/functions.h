#pragma once

#include <string>

// ===== Задание 1 =====
void dcod(char* t);
void task1();

// ===== Задание 2 =====
bool vvod(std::string& s);
void addOne(char* c, int m);
void dopcod(char* t, bool znak, int n, int len);
char* sum(const char* t, const char* a, int n);
char* toNatural(const char* code, int m);
void task2();

// ===== Задание 3 =====
bool checkNumber(std::string number, unsigned int prime);
void task3();

// ===== Задание 4 =====
int charToVal(char c);
char valToChar(int v);
int readBase();
bool isValid(const std::string& s, int base);
char* readNumber(int base, bool& negative);
int compareMod(const char* a, const char* b);
char* addMod(const char* a, const char* b, int base);
char* subMod(const char* a, const char* b, int base);
char* finish(char* res, bool negative);
char* addNumbers(const char* a, bool negA, const char* b, bool negB, int base);
char* subNumbers(const char* a, bool negA, const char* b, bool negB, int base);
void task4();

// ===== Задание 5 =====
void simulateTesting(int poisonedBarrel, int results[]);
int findBarrel(const int results[]);
void showInformation(int barrels);
void startTesting(int barrels);
void task5();

