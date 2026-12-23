/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0200eaa0();                                /* extern */
s32 func_0200eae0();                        /* extern */
M2C_UNK func_0200edd0();                            /* extern */
M2C_UNK func_02012494();                    /* extern */
s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */
extern M2C_UNK data_02133afc;

s32 func_0200e938(void) {
    s32 temp_r5;
    s32 var_r0;

    temp_r5 = func_02014438();
    if (func_0200eaa0() != 0) {
        func_0201444c(temp_r5);
        return 3;
    }
    var_r0 = func_0200eae0(1, 0);
    if (var_r0 == 0) {
        func_0200edd0();
        func_02012494(0xA, 0);
        M2C_FIELD(&data_02133afc, s32 *, 4) = 0;
        M2C_FIELD(&data_02133afc, s16 *, 0) = 0;
        func_0201444c(temp_r5);
        var_r0 = 0;
    }
    return var_r0;
}
