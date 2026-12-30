#include "m2c.h"

s32 PM_SendUtilityCommandAsync();

s32 PMi_SetLEDAsync(s32 status) {
    s32 command;

    switch (status) {
        case 1:
            command = 1;
            break;
        case 3:
            command = 2;
            break;
        case 2:
            command = 3;
            break;
        default:
            command = 0;
            break;
    }
    if (command == 0) {
        return 0xFFFF;
    }
    return PM_SendUtilityCommandAsync();
}
