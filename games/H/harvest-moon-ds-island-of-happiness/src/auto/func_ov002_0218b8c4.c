#include "m2c.h"

M2C_UNK func_02058320();   /* extern */
M2C_UNK func_02069354();                /* extern */
s32 func_ov002_0218bbc8();                       /* extern */
M2C_UNK func_ov002_0218c620();          /* extern */

void func_ov002_0218b8c4(void *arg0, s8 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0x19)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    func_02058320(6, 4, 1);
    func_02058320(6, 4, 0);
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
    func_ov002_0218c620(M2C_FIELD(arg0, s32 *, 0x24), 0);
    func_02069354(func_ov002_0218bbc8(M2C_FIELD(arg0, s32 *, 0x20)), 0);
}
