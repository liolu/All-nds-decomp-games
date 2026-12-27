#include "m2c.h"

s32 func_020bec18();                             /* extern */
extern void *data_0227e340;

s32 func_020e83d8(void) {
    u16 var_r6;

    if (M2C_FIELD(data_0227e340, u16 *, 2) == 0) {
        return 0;
    }
    var_r6 = 1;
loop_3:
    if ((M2C_FIELD(data_0227e340, u16 *, 2) & (1 << var_r6)) && (func_020bec18(var_r6) == 0)) {
        return 0;
    }
    var_r6 += 1;
    if ((u32) var_r6 >= 0x10U) {
        return 1;
    }
    goto loop_3;
}
