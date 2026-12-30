#include "m2c.h"

void OS_SetArenaHi(s32 arenaId, s32 address) {
    ((s32 *) (0x027FF000 + 0xDC4))[arenaId] = address;
}

void OS_SetArenaLo(s32 arenaId, s32 address) {
    ((s32 *) (0x027FF000 + 0xDA0))[arenaId] = address;
}
