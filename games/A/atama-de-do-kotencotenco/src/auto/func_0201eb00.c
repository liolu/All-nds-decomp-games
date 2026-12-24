#include "m2c.h"

M2C_UNK func_02007e70();                            /* extern */
s32 func_0200cb84(M2C_UNK);                         /* extern */
M2C_UNK func_0200cb98(M2C_UNK);                     /* extern */
M2C_UNK func_0200d0e4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0200d1a0(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_0200d2b4(s32);                         /* extern */
s32 func_0200d3fc(s32);                             /* extern */

void func_0201eb00(void *arg0) {
    if (func_0200d3fc(arg0 + 0x18) == 0) {
        func_02007e70();
    }
    func_0200d2b4(arg0 + 0x18);
    func_0200d0e4(3, 0xF);
    func_0200cb98(8);
    if (func_0200cb84(8) != 0) {
        func_02007e70();
    }
    M2C_FIELD(arg0, s16 *, 0x4C) = 0;
    func_0200d1a0(0, 4, arg0 + 0x20, 5);
    func_0200cb98(2);
    if (func_0200cb84(2) != 0) {
        func_02007e70();
    }
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
}
