/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

extern M2C_UNK data_020a8534;

void func_0201d014(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 0)   = 0x1C;
    M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 4)   = arg1;
    M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 8)   = arg2;
    M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 0xC) = arg3;
    M2C_FIELD(&data_020a8534, void **, 8)                        = (void *) (M2C_FIELD(&data_020a8534, void **, 8) + 0x10);
}
