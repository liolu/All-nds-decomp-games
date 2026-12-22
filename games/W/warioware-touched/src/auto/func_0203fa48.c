/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020053a4();               /* extern */
M2C_UNK func_020056b4();                 /* extern */
s32 func_0200715c();                /* extern */
s32 func_02019824(); /* extern */
s32 func_020399d0();                          /* extern */
M2C_UNK func_02039ebc();                            /* extern */
extern M2C_UNK data_020c62c4;
extern M2C_UNK data_021214c0;

void func_0203fa48(void *arg0) {
    s32 temp_r0;
    s32 var_r1;

    func_02039ebc();
    if (M2C_FIELD(arg0, u8 *, 0x145) == 0) {
        return;
    }
    if (((u32) (M2C_FIELD(&data_021214c0, u8 *, 0x5C) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    if (M2C_FIELD(&data_021214c0, u8 *, 0x70) == 0) {
        return;
    }
    if (func_020399d0(arg0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x158) == 0x1E) {
        return;
    }
    if (func_020053a4(arg0, &data_020c62c4) == 0) {
        temp_r0 = func_0200715c(0x13C, 0);
        var_r1  = temp_r0;
        if (var_r1 != 0) {
            var_r1 = func_02019824(temp_r0, 0x18, 1, 0xF, 1);
        }
        func_020056b4(arg0, var_r1);
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x158) = 0x1E;
}
