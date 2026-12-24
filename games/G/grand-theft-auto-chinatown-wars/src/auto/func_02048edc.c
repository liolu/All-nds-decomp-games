/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f9214();
extern M2C_UNK data_021efca4;

void func_02048edc(void *arg0) {
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(arg0, s32 *, 0x1C4) * 4) >> 0x1A;
    if (temp_r1 != 0x3F) {
        func_020f9214((s32) &data_021efca4, (s32) temp_r1);
        M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) (0x3F000000 | (M2C_FIELD(arg0, s32 *, 0x1C4) & 0xC0FFFFFF));
    }
}
