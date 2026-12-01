#include "m2c.h"

s32 OS_GetConsoleType();

extern M2C_UNK OSi_Initialized;

void OS_EnableMainExArena(void) {
    M2C_FIELD(&OSi_Initialized, s32 *, 4) = 1;
}
