#include "m2c.h"

s32 func_0203366c();                        /* extern */
extern s32 data_020f57c0;

s32 func_02067f14(s32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {                                 /* irregular */
        case 5:
            if (func_0203366c(data_020f57c0, 6) == 0) {
                var_r1 = -1;
            } else {
                var_r1 = func_0203366c(data_020f57c0, 0x251);
            }
            break;
        case 6:
            if (func_0203366c(data_020f57c0, 7) == 0) {
                var_r1 = -1;
            } else {
                var_r1 = func_0203366c(data_020f57c0, 0x254);
            }
            break;
    }
    return var_r1;
}
