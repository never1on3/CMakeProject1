#include <iostream>
#include <cassert>
#include <vector>
#include "ADDER.h"

//positive
void Tests() {
    const std::vector<std::string> validPasswords = {
            "abCDIf329-",
            "rbyueEB-0-093&#*$(@",
            "3sdaS2_#)FDEdsaw"
    };

    for (const auto& pwd : validPasswords) {
        assert(isStrongPassword(pwd));
    }

    // Негативные тесты (должны вернуть false)
    const std::vector<std::string> invalidPasswords = {
        "dA3d-",
        "sq@!sssss-s",
        "3a324-",
        "BUEFBEB2123-",
        "sdeDSD",
        "VEER_@@!*ERR3243"
        ""
        "dadW32 DWD232--0"
    };

    for (const auto& pwd : invalidPasswords) {
        assert(!isStrongPassword(pwd));
    }
};

int main()
{
    Tests();
	std::cout << " passsssed";
}

