/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008f78();                                /* extern */
s32 func_0205b4d8();                             /* extern */
extern void *data_020a789c;
extern s32 data_020a78a4;

void func_0202a0d8(void) {
    s32 temp_r2;
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_02008f78();
    temp_r5 = data_020a789c;
    if (func_0205b4d8(data_020a78a4) != 0) {
        temp_r2                                            = M2C_FIELD(temp_r5, s32 *, 0x148);
        M2C_FIELD(temp_r5, s32 *, 0x148)                   = (s32) (temp_r2 + 1);
        M2C_FIELD((temp_r5 + (temp_r2 * 4)), s32 *, 0x14C) = temp_r4;
    }
}
