/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b54();                        /* extern */
s32 func_02004b6c();                                /* extern */
s32 func_020078ac(); /* extern */
M2C_UNK func_0200c48c();                    /* extern */
M2C_UNK func_0200c4d0();                    /* extern */
extern M2C_UNK data_021555e8;
extern M2C_UNK data_0215560c;
extern M2C_UNK data_027e0118;

s32 func_02068f34(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    if (arg1 != 0) {
        var_r0 = func_020078ac(&data_027e0118,
                               func_02004b54(func_02004b6c(), *((M2C_UNK *) ((s8 *) &data_021555e8 + (arg0 * 0xC)))), 2, arg2,
                               arg3, 0, 0x10, 0x100, 1, 0, 0xFFFF, 0, 0);
    } else {
        var_r0 = func_020078ac(&data_027e0118,
                               func_02004b54(func_02004b6c(), *((M2C_UNK *) ((s8 *) &data_0215560c + (arg0 * 0x10)))), 2, arg2,
                               arg3, 0, 0x10, 0x100, 1, 0, 0xFFFF, 0, 0);
    }
    func_0200c48c(var_r0, 1);
    func_0200c4d0(var_r0, 1);
    return var_r0;
}
