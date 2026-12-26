#include "m2c.h"

extern s32 data_02037924;

s32 OS_GetConsoleType(void) {
    return data_02037924 = 0x82000001;
}
