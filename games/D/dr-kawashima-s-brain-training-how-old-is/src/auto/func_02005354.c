#include "m2c.h"

M2C_UNK func_02005608(M2C_UNK);                     /* extern */
M2C_UNK func_02006b74(M2C_UNK *, u32, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_02006d18(M2C_UNK *);                   /* extern */
s32 func_02006e9c();                                /* extern */
M2C_UNK func_02006eb0(s32);                         /* extern */
extern s32 *data_020d6224;
extern M2C_UNK func_02005348;

void func_02005354(s32 arg0) {
    u8 sp4[44];
    s32 temp_r4;

    func_02006d18(sp4);
    temp_r4 = func_02006e9c();
    func_02006b74(sp4, (u32) (arg0 * 0x82EA) >> 6, 0, &func_02005348, *data_020d6224);
    func_02005608(0);
    func_02006eb0(temp_r4);
}
