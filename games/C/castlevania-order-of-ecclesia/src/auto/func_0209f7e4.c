#include "m2c.h"

extern s32 data_0215aa08;

s32 func_0209f7e4(void) {
    s32 var_r0;

    var_r0 = data_0215aa08;
    if (var_r0 == 0xFFF) {
        var_r0 = -1;
    }
    return var_r0;
}
