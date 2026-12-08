// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0291_WeekDayLetter.h"

// Function definitions
// TODO: implement ex_0291_WeekDayLetter
char ex_0291_WeekDayLetter(int day, int letter)
{
    const char *days[7] = {
                        "Monday",
                        "Tuesday",
                        "Wednesday",
                        "Thursday",
                        "Friday",
                        "Saturday",
                        "Sunday"
                        };

    char let;
    if(day < 0 || day > 6)
    {
        return '\0';
    }
    else
    {
        const char *dayChoose = days[day];
        if(letter >= 0)
        {
            let = dayChoose[letter];
        }
    }
    return let;
}
