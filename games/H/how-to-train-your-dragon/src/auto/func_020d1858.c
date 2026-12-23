/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cef68();                                /* extern */
M2C_UNK func_020cef7c();                         /* extern */
M2C_UNK func_020cf238();                    /* extern */
s32 func_020d19c0();                                /* extern */
s32 func_020d1a04();                        /* extern */
M2C_UNK func_020d1ce0();                            /* extern */
extern M2C_UNK data_021177c0;

s32 func_020d1858(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_020cef68();
    if (func_020d19c0() != 0) {
        func_020cef7c(temp_r4);
        return 3;
    }
    var_r0 = func_020d1a04(1, 0);
    if (var_r0 == 0) {
        func_020d1ce0();
        func_020cf238(0xA, 0);
        M2C_FIELD(&data_021177c0, s32 *, 4) = 0;
        M2C_FIELD(&data_021177c0, s16 *, 0) = 0;
        func_020cef7c(temp_r4);
        var_r0 = 0;
    }
    return var_r0;
}
