/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001970();              /* extern */
s32 func_020b7774();                        /* extern */

void func_ov055_0222baa4(void *arg0) {
    M2C_UNK sp0;

    func_02001970(&sp0, 0x1000);
    func_02001960(arg0 + 0x34, &sp0);
    M2C_FIELD(arg0, s8 *, 0x38)  = 1;
    M2C_FIELD(arg0, s8 *, 0x39)  = 1;
    M2C_FIELD(arg0, s32 *, 0x3C) = 8;
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = func_020b7774(0x32, 0x64);
}
