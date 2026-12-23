/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */
M2C_UNK func_021166c4();                    /* extern */
s32 func_0211b4cc();                                /* extern */
s32 func_0211b510();                        /* extern */
M2C_UNK func_0211b7ec();                            /* extern */
extern M2C_UNK data_02169e60;

s32 func_0211b364(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_02114e50();
    if (func_0211b4cc() != 0) {
        func_02114e64(temp_r4);
        return 3;
    }
    var_r0 = func_0211b510(1, 0);
    if (var_r0 == 0) {
        func_0211b7ec();
        func_021166c4(0xA, 0);
        M2C_FIELD(&data_02169e60, s32 *, 4) = 0;
        M2C_FIELD(&data_02169e60, s16 *, 0) = 0;
        func_02114e64(temp_r4);
        var_r0 = 0;
    }
    return var_r0;
}
