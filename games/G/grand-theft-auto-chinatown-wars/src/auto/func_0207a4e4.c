/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e2a68;

void func_0207a4e4(s32 *arg0, void *arg1) {

    if ((u32) M2C_FIELD(arg1, u16 *, 0x16) > (u32) M2C_FIELD(arg1, u16 *, 0x18)) {
        *arg0 = *((M2C_UNK *) ((s8 *) &data_021e2a68 + (M2C_FIELD(arg1, u16 *, 0x1C) * 8)));
        return;
    }
    *arg0 = *(s32 *) ((s8 *) &data_021e2a68 + (((M2C_FIELD(arg1, u16 *, 0x1C) * 2) + 1) * 4));
}
