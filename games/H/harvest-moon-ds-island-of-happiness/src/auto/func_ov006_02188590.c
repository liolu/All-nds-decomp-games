#include "m2c.h"

s32 func_020284e4();                             /* extern */
extern void *data_ov006_0219505c;

s32 func_ov006_02188590(void) {
    u16 var_r6;

    if (M2C_FIELD(data_ov006_0219505c, u16 *, 2) == 0) {
        return 0;
    }
    var_r6 = 1;
loop_3:
    if ((M2C_FIELD(data_ov006_0219505c, u16 *, 2) & (1 << var_r6)) && (func_020284e4(var_r6) == 0)) {
        return 0;
    }
    var_r6 += 1;
    if ((u32) var_r6 >= 0x10U) {
        return 1;
    }
    goto loop_3;
}
