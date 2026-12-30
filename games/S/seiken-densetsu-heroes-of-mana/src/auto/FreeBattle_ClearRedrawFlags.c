#include "m2c.h"

extern M2C_UNK data_ov120_020ef188;
extern M2C_UNK data_ov120_020ef234;

void FreeBattle_ClearRedrawFlags(s32 arg0) {
    if (!(arg0 & 1)) {
        M2C_FIELD(&data_ov120_020ef188, s32 *, 4) = (s32) (M2C_FIELD(&data_ov120_020ef188, s32 *, 4) & ~0x02000000);
    }
    if (arg0 & 2) {
        return;
    }
    M2C_FIELD(&data_ov120_020ef234, u16 *, 2) = (u16) (M2C_FIELD(&data_ov120_020ef234, u16 *, 2) & ~1);
}
