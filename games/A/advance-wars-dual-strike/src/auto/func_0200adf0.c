/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_027e0280;

s32 func_0200adf0(s32 arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(data_027e0280, u16 *, 0x6C) << 0x1D) >> 0x1D;
    switch (temp_r1) {                              /* irregular */
        case 1:
            if (arg0 == 3) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        case 2:
            if ((u32) (arg0 - 2) <= 1U) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            return var_r0_2;
        case 4:
            if (arg0 == 2) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }
            return var_r0_3;
        default:
            return 0;
    }
}
