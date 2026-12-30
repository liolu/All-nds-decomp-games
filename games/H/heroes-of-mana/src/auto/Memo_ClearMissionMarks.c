#include "m2c.h"

extern u16 sMemoMissionList;

void Memo_ClearMissionMarks(void) {
    s32 i;
    u16 *flags;

    flags = &sMemoMissionList;
    i     = 0;
    do {
        i += 1;
        *flags &= ~4;
        *flags &= ~8;
        *flags &= ~0x10;
        flags = (void *) ((u8 *) (u8 *) flags + 2);
    } while (i < 0x80);
}
