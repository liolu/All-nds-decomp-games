/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020aad2c();                       /* extern */
s32 func_020c77a4();                                /* extern */
extern void *data_021c230c;

void func_020c77d4(s8 arg0, s8 arg1) {
    s32 sp0;

    if (func_020c77a4() != 0) {
        return;
    }
    if ((u32) (arg0 - 8) <= 1U) {
        func_020aad2c(&sp0);
        M2C_FIELD(data_021c230c, s32 *, 0x776C) = sp0;
    }
    M2C_FIELD(data_021c230c, s8 *, 0x7769) = arg0;
    M2C_FIELD(data_021c230c, s8 *, 0x776A) = arg1;
    M2C_FIELD(data_021c230c, s8 *, 0x7768) = -1;
}
