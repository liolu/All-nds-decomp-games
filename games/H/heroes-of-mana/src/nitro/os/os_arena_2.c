#include "m2c.h"

s32 OS_GetConsoleType();

s32 OS_GetInitArenaHi(s32);

s32 OS_GetInitArenaLo(s32);

s32 OS_SetArenaHi(s32, s32);

s32 OS_SetArenaLo(s32, s32);

s32 OS_SetProtectionRegion1(s32);

s32 OS_SetProtectionRegion2(s32);

extern s32 OSi_Initialized;

void OS_InitArenaEx(void) {
    OS_SetArenaHi(2, OS_GetInitArenaHi(2));
    OS_SetArenaLo(2, OS_GetInitArenaLo(2));
    if ((M2C_FIELD(&OSi_Initialized, s32 *, 4) != 0) && ((OS_GetConsoleType() & 3) != 1)) {
        return;
    }
    OS_SetProtectionRegion1(0x0200002B);
    OS_SetProtectionRegion2(0x023E0021);
}

s32 OS_GetArenaHi(s32 arenaId) {
    return ((s32 *) (0x027FF000 + 0xDC4))[arenaId];
}

s32 OS_GetArenaLo(s32 arenaId) {
    return ((s32 *) (0x027FF000 + 0xDA0))[arenaId];
}
