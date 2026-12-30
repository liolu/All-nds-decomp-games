#include "m2c.h"

extern s32 sEmulatorType;

s32 OS_GetConsoleType(void) {
    return sEmulatorType = 0x82000001;
}
