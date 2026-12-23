/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
s32 func_02070980();         /* extern */
s32 func_020717ec();         /* extern */
s32 func_020720a4();         /* extern */

s32 func_02075464(void *arg0, s32 *arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = *arg1;
    switch (temp_r0) {                              /* irregular */
        case 0:
            var_r0 = func_0206ab28(0xAC);
            if (var_r0 != 0) {
                return func_020717ec(var_r0, arg0, M2C_FIELD(arg0, s32 *, 0xBC), arg1);
            }
            return var_r0;
        case 1:
            var_r0 = func_0206ab28(0xC8);
            if (var_r0 != 0) {
                return func_02070980(var_r0, arg0, M2C_FIELD(arg0, s32 *, 0xBC), arg1);
            }
        /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_r0;
        case 2:
            var_r0 = func_0206ab28(0x16C);
            if (var_r0 != 0) {
                return func_020720a4(var_r0, arg0, M2C_FIELD(arg0, s32 *, 0xBC), arg1);
            }
        /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_r0;
        default:
            var_r0 = 0;
        /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_r0;
    }
}
