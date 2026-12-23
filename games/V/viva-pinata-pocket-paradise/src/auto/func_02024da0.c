/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ae908;

void func_02024da0(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x1D0);
    if (temp_r1 < 9U) {
        M2C_FIELD(arg0, s32 *, 0x1C0) = (s32) * ((M2C_UNK *) ((s8 *) &data_020ae908 + (temp_r1 * 4)));
        M2C_FIELD(arg0, u32 *, 0x1D0) = (u32) (M2C_FIELD(arg0, u32 *, 0x1D0) + 1);
    }
}
