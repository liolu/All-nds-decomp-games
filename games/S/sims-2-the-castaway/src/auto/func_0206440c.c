#include "m2c.h"

M2C_UNK func_020829a4(M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_0209a2cc(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_020bc570;

void func_0206440c(s32 arg0) {
    u8 sp0[256];

    func_020829a4(sp0, 0x100, &data_020bc570, arg0 & 0xFFF);
    func_0209a2cc(sp0, 0, 0);
}
