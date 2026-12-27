#include "m2c.h"

M2C_UNK func_02024df8(s32, s32, s32, s32, M2C_UNK *, s32); /* extern */
M2C_UNK func_02025280(s32, u32, M2C_UNK);           /* extern */
M2C_UNK func_0202528c(s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_02033714(s32, s32);                    /* extern */
s32 func_020adde4();                                /* extern */
s32 func_020ade94();                                /* extern */
M2C_UNK func_020ae064();                            /* extern */
s32 func_021392b4(s32, s32);                        /* extern */
s32 func_021396a0();                                /* extern */
s32 func_021396e0();                                /* extern */
M2C_UNK func_02139770(s32, s32);                    /* extern */
extern u32 data_0216c9a0;
extern M2C_UNK data_0216fd0c;

void func_02033630(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    func_02025280(arg0 + 0x37F8, (u32) data_0216c9a0 >> 5, 9);
    func_02033714(arg0, arg3);
    func_020ae064();
    func_02139770(0x42900000, func_021392b4(func_021396e0(), 0x477FFF00));
    func_0202528c(arg0 + 0x37F8, arg0 + 0x3220, arg1 + 6, arg2, 9, func_021396a0(), 0);
    if (arg3 == 7) {
        var_r0 = func_020adde4();
    } else {
        var_r0 = func_020ade94();
    }
    func_02024df8(arg0 + 0x37F8, arg0 + 0x3220, arg1 + 0xD, arg2 + 1, &data_0216fd0c, var_r0);
}
