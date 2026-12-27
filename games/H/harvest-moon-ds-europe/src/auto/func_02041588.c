#include "m2c.h"

M2C_UNK func_0202d8dc(s32, s32, s32, s32, M2C_UNK *, s32); /* extern */
M2C_UNK func_0202dd64(s32, u32, M2C_UNK);           /* extern */
M2C_UNK func_0202dd70(s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0204166c(s32, s32);                    /* extern */
s32 func_020bb490();                                /* extern */
s32 func_020bb540();                                /* extern */
M2C_UNK func_020bb710();                            /* extern */
s32 func_02144f0c(s32, s32);                        /* extern */
s32 func_021452f8();                                /* extern */
s32 func_02145338();                                /* extern */
M2C_UNK func_021453c8(s32, s32);                    /* extern */
extern u32 data_021795ac;
extern M2C_UNK data_0217ea58;

void func_02041588(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    func_0202dd64(arg0 + 0x37F8, (u32) data_021795ac >> 5, 9);
    func_0204166c(arg0, arg3);
    func_020bb710();
    func_021453c8(0x42900000, func_02144f0c(func_02145338(), 0x477FFF00));
    func_0202dd70(arg0 + 0x37F8, arg0 + 0x3220, arg1 + 6, arg2, 9, func_021452f8(), 0);
    if (arg3 == 7) {
        var_r0 = func_020bb490();
    } else {
        var_r0 = func_020bb540();
    }
    func_0202d8dc(arg0 + 0x37F8, arg0 + 0x3220, arg1 + 0xD, arg2 + 1, &data_0217ea58, var_r0);
}
