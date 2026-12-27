#include "m2c.h"

M2C_UNK func_0202cc08(s32, s32, s32, s32, M2C_UNK *, s32); /* extern */
M2C_UNK func_0202d090(s32, u32, M2C_UNK);           /* extern */
M2C_UNK func_0202d09c(s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_020406d0(s32, s32);                    /* extern */
s32 func_020c636c();                                /* extern */
s32 func_020c641c();                                /* extern */
M2C_UNK func_020c65ec();                            /* extern */
s32 func_0214f7ac(s32, s32);                        /* extern */
s32 func_0214fb98();                                /* extern */
s32 func_0214fbd8();                                /* extern */
M2C_UNK func_0214fc68(s32, s32);                    /* extern */
extern u32 data_02183c24;
extern M2C_UNK data_02189d0c;

void func_020405ec(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    func_0202d090(arg0 + 0x37F8, (u32) data_02183c24 >> 5, 9);
    func_020406d0(arg0, arg3);
    func_020c65ec();
    func_0214fc68(0x42900000, func_0214f7ac(func_0214fbd8(), 0x477FFF00));
    func_0202d09c(arg0 + 0x37F8, arg0 + 0x3220, arg1 + 6, arg2, 9, func_0214fb98(), 0);
    if (arg3 == 7) {
        var_r0 = func_020c636c();
    } else {
        var_r0 = func_020c641c();
    }
    func_0202cc08(arg0 + 0x37F8, arg0 + 0x3220, arg1 + 0xD, arg2 + 1, &data_02189d0c, var_r0);
}
