#pragma once

#include <iostream>
#include <fstream>
#include <string>
#include <ctime>

class Logger {
private:
    std::ofstream file;

public:
    Logger(const std::string& filename = "log.txt") {
        file.open(filename, std::ios::app);
    }

    ~Logger() {
        if (file.is_open()) {
            file.close();
        }
    }

    void info(const std::string& message) {
        write("INFO", message);
    }

    void warning(const std::string& message) {
        write("WARNING", message);
    }

    void error(const std::string& message) {
        write("ERROR", message);
    }

private:
    void write(const std::string& level,
               const std::string& message) {

        if (!file.is_open())
            return;

        time_t now = time(nullptr);
        tm* timeInfo = localtime(&now);

        char buffer[80];
        strftime(buffer, sizeof(buffer),
                 "%d.%m.%Y %H:%M:%S", timeInfo);

        file << "[" << buffer << "] "
             << "[" << level << "] "
             << message << std::endl;
    }
};