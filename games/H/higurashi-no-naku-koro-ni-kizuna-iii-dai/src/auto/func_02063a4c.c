#include "m2c.h"

extern u8 data_021053d0[];

s32 func_02063a4c(void) {
    s32 var_r0;
    s32 a;
    s16 b;
    s16 t;

    var_r0 = 0;
    a      = *(s32 *) (data_021053d0 + 0x6D0);
    b      = (s16) * (s32 *) (data_021053d0 + 0x6D4);
    t      = (s16) (a * 8 - 0xC8);
    if (t <= 0) {
        return 0;
    }
    if (b < t) {
        var_r0 = 1;
    }
    return var_r0;
}
