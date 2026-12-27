#include "m2c.h"

s32 func_0203366c();                        /* extern */
extern s32 data_020f57c0;

s32 func_02068658(s32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {                                 /* irregular */
        case 5:
            var_r1 = func_0203366c(data_020f57c0, 0x255);
            break;
        case 6:
            var_r1 = func_0203366c(data_020f57c0, 0x258);
            break;
    }
    return var_r1;
}
