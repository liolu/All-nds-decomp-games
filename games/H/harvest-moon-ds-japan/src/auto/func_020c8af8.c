/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020ac040();                       /* extern */
s32 func_020c8ac8();                                /* extern */
extern void *data_021c3f0c;

void func_020c8af8(s8 arg0, s8 arg1) {
    s32 sp0;

    if (func_020c8ac8() != 0) {
        return;
    }
    if ((u32) (arg0 - 8) <= 1U) {
        func_020ac040(&sp0);
        M2C_FIELD(data_021c3f0c, s32 *, 0x776C) = sp0;
    }
    M2C_FIELD(data_021c3f0c, s8 *, 0x7769) = arg0;
    M2C_FIELD(data_021c3f0c, s8 *, 0x776A) = arg1;
    M2C_FIELD(data_021c3f0c, s8 *, 0x7768) = -1;
}
