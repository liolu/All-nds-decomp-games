#include "m2c.h"

s32 func_ov001_021c6330();
s32 func_ov001_021cad8c();
s32 func_ov001_021caea4(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = func_ov001_021c6330(arg0);
    if (var_r4 == 0) {
        temp_r0 = func_ov001_021cad8c(arg0);
        if (temp_r0 != 1) {
            switch (temp_r0) {                      /* irregular */
            case 4:
                var_r4 = 1;
                M2C_FIELD(arg0, s16 *, 0x76C) = 1;
                break;
            case 8:
                M2C_FIELD(arg0, s16 *, 0x76C) = 0;
                var_r4 = 1;
                break;
            }
        }
    }
    return var_r4;
}
