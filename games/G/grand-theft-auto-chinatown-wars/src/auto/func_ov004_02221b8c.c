/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s64 func_01ff8a30();
void func_020a6cf8();
s32 func_020d1070();
void func_ov004_02221840();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ece40;

void func_ov004_02221b8c(void *arg0, s32 arg1) {
    s32 spC[3];
    s32 sp8;
    s32 temp_r4;
    s64 temp_ret;
    void *temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x6C) == 2) {
        temp_r5  = arg0 + 0xCC;
        temp_r4  = arg1 * 4;
        temp_ret = func_01ff8a30(*(s32 *) ((s8 *) temp_r5 + temp_r4) << 0xC, 0x333);
        sp8      = (s32) ((s32) (temp_ret >> 0xC)) >> 0xC;
        if (*(s32 *) ((s8 *) temp_r5 + temp_r4) != 0) {
            func_020a6cf8(spC, (s32) ((M2C_UNK *) ((s8 *) &data_021ec67c + (arg1 * 8))));
            func_020d1070(&data_021ece40, 0x20, spC, sp8, 0x3E8, arg1);
            *(s32 *) ((s8 *) temp_r5 + temp_r4) = *(s32 *) ((s8 *) temp_r5 + temp_r4) - sp8;
            func_ov004_02221840(arg0);
        }
    }
}
