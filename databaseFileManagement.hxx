#pragma once
#include <filesystem>
#include <fstream>
#include <ios>

class database {
    std::fstream file;
    std::fstream table;


    public:

    database() {}
    database(std::string USER_BATABASE_FILE) {
        if (!std::filesystem::exists(USER_BATABASE_FILE)) {

        }
        file.open();
    }

    int executeInstruction(std::string USER_INSTRUCTION) {

    }
};
