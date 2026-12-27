#include "m2c.h"

s32 func_0203366c();                        /* extern */
extern s32 data_020f57c0;

s32 func_ov002_021aa0e0(s32 arg0) {
    s32 var_r1;

    var_r1 = -1;
    switch (arg0) {                                 /* irregular */
        case 1:
        case 2:
            var_r1 = 0x265;
            break;
        case 0:
            var_r1 = 0x259;
            break;
    }
    return (func_0203366c(data_020f57c0, var_r1) * 4) + 4;
}
