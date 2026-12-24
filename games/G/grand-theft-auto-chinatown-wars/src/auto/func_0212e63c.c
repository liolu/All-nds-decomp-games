/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_021f538c;

void func_0212e63c(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0[4];

    if (M2C_FIELD(data_021f538c, M2C_UNK(**)(M2C_UNK *), 0x227C) != NULL) {
        M2C_FIELD(sp0, s16 *, 0)  = arg0;
        M2C_FIELD(sp0, s16 *, 2)  = arg1;
        M2C_FIELD(sp0, s32 *, 4)  = arg2;
        M2C_FIELD(sp0, s32 *, 12) = arg4;
        M2C_FIELD(sp0, s32 *, 8)  = arg3;
        M2C_FIELD(data_021f538c, M2C_UNK(**)(M2C_UNK *), 0x227C)(sp0);
    }
}
