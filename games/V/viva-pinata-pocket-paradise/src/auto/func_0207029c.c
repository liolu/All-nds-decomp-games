/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0200d658();                             /* extern */
s32 func_0200d6f4();                        /* extern */
M2C_UNK func_02075810();    /* extern */
extern s32 data_020badc0;
extern u8 data_020c4720;
extern s32 data_027e00b4;

void func_0207029c(s32 arg0, void *arg1) {
    M2C_UNK sp0;
    s8 var_r4;

    if (data_027e00b4 != 0) {
        var_r4 = 2;
        if (data_020c4720 == 0) {
            var_r4 = 1;
        } else if (func_0200d658(data_020badc0) < 3U) {
            if (func_0200d6f4(arg1 + 4, data_020badc0) != 0) {
                var_r4 = 0;
            } else {
                var_r4 = 1;
            }
        }
        M2C_FIELD(&sp0, u8 *, 0) = 8U;
        M2C_FIELD(&sp0, u8 *, 0) = (u8) (0x40 | M2C_FIELD(&sp0, u8 *, 0));
        M2C_FIELD(&sp0, s8 *, 1) = var_r4;
        func_02075810(data_027e00b4, &sp0, 2, (u16) (1 << M2C_FIELD(arg1, u8 *, 0xC4)));
    }
}
