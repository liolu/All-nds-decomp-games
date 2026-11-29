#include "m2c.h"

s32 OS_GetConsoleType();

s32 OS_GetInitArenaHi(M2C_UNK);

s32 OS_GetInitArenaLo(M2C_UNK);

M2C_UNK OS_SetArenaHi(M2C_UNK, s32);

M2C_UNK OS_SetArenaLo(M2C_UNK, s32);

M2C_UNK OS_SetProtectionRegion1(s32);

M2C_UNK OS_SetProtectionRegion2(s32);

extern M2C_UNK OSi_Initialized;

s32 func_0200f3d4(s32 arg0) {
    return ((s32 *) (0x027FF000 + 0xDC4))[arg0];
}
