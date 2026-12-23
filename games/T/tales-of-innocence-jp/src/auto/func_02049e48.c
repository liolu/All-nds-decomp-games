/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046e10();                    /* extern */
s32 func_02049fb0();                                /* extern */
s32 func_02049ff4();                        /* extern */
M2C_UNK func_0204a2d0();                            /* extern */
s32 func_020587c4();                                /* extern */
M2C_UNK func_020587d8();                         /* extern */
extern M2C_UNK data_02109760;

s32 func_02049e48(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_020587c4();
    if (func_02049fb0() != 0) {
        func_020587d8(temp_r4);
        return 3;
    }
    var_r0 = func_02049ff4(1, 0);
    if (var_r0 == 0) {
        func_0204a2d0();
        func_02046e10(0xA, 0);
        M2C_FIELD(&data_02109760, s32 *, 4) = 0;
        M2C_FIELD(&data_02109760, s16 *, 0) = 0;
        func_020587d8(temp_r4);
        var_r0 = 0;
    }
    return var_r0;
}
