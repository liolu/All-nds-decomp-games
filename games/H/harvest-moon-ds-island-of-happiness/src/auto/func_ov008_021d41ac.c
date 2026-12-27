#include "m2c.h"

s32 func_ov008_021d3244();     /* extern */
s32 func_ov008_021d4108();         /* extern */

s32 func_ov008_021d41ac(void *arg0, s32 *arg1) {
    s32 sp4;
    s8 sp0;
    s32 var_r0;

    sp0 = 0;
    if (func_ov008_021d3244(arg0, &sp0, 1) == 0) {
        return 0;
    }
    if (sp0 != 0x30) {
        return 0;
    }
    if (func_ov008_021d3244(arg0, &sp0, 1) == 0) {
        return 0;
    }
    if ((sp0 & 0x80) == 0x80) {
        sp0 ^= 0x80;
        sp4 = 0;
        if (func_ov008_021d4108(arg0, &sp4, sp0) == 0) {
            return 0;
        }
        if (sp4 > (s32) (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0x10))) {
            var_r0 = 0;
        } else {
            *arg1  = sp4;
            var_r0 = 1;
        }
        return var_r0;
    }
    if ((s32) sp0 > (s32) (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0x10))) {
        return 0;
    }
    *arg1 = (s32) sp0;
    return 1;
}
