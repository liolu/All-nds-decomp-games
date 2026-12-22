#include "m2c.h"

s32 func_0202755c();                                /* extern */
extern s32 data_02100a9c;

s32 func_02027184(s32 arg0, s32 arg1) {
    s32 var_r0;

    if (func_0202755c() == 0) {
        return 0;
    }
    var_r0 = 1;
    if (!(data_02100a9c & (1 << (arg1 + (arg0 * 5) + 0x10)))) {
        var_r0 = 0;
    }
    return var_r0;
}
