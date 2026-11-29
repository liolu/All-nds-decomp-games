#include "m2c.h"

extern M2C_UNK data_0203b000;

s32 func_0200e3ec(M2C_UNK *, u16 **, M2C_UNK);

M2C_UNK func_0200e490(M2C_UNK *, u16 *, M2C_UNK);

M2C_UNK DC_InvalidateRange(u16 *, M2C_UNK);

extern M2C_UNK bufMsgQ;

void func_020184e0(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(&data_0203b000, s32 *, 4) + (arg0 * 4)), s32 *, 0x18) = arg1;
}
