// This is a simple dattabase tool thingie
// Working mechanism of database:
// 
// .adb extension is used for the database file
// example:
// MyDatabase.adb
// ----------------------------------------------
// 
// so it should have this structure at the top of file <fieldcount, total records (just line count of file-1 since line 1 is decleration of sorts),longest record length of corresponding fields (length of longest number or string in a field for output formating),[....] , shortest record length of corresponding (no reason) , [....]>field_name<datatype, db_key, default_value>field_nam<datatype, db_key, default_value>.....
// so in practice something like
// 
// MyDatabase.adb:
// 1. <31>3,3 2, 1, 27, 10, 2, 2<31>Id<31><int, unique, NULL><31>name<31><char(40), NULL, NULL><31>age<31><int, NULL, NULL><10>
// 2. <30>TABLE_NAME<10>
// 3. 1<31>RANDOM GUY<31>23<10>
// 4. 69<31>GUY WHO IS RANDOM<31>21<10>
// 5. 3<31>THE GUY WITH VERY LONG NAME<31>22<10>
// 6. <28>TABLE_NAME<10>
// There you go that is the database base


#include <iostream>
#include <string>
#include <filesystem>
#include <fstream>

int getOccourance(char target);

void error(std::string message) {
    std::cout << "\x1b[31;1mERROR::\x1b[0;1m " << message << "\x1b[0m\n";
}


int main(int argc, char** argv) {
    int argcIndex = 1;

    while (argc > 1) {
        std::string cIndexArg = argv[argcIndex];
        if (cIndexArg.substr(0, cIndexArg.find_first_of('=')) == "--database") {
            if (cIndexArg.length() == cIndexArg.find_first_of('=')) {
                error("idk what error it is.... is it like no database file was provided?.... i think it is.... NO DATABASE FILE PROVIDED. PLEASE PROVIDE A CORRECT/VALID DATABASE FILE");
            }
        }
    }


    std::string userRequest = "";

    while (userRequest != "exit") {
        
    }
}
