/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200db10();                                /* extern */
s32 func_02088240();                        /* extern */
s16 func_020887c4();                        /* extern */

void func_0200c338(void *arg0) {
    s16 var_r1;
    s16 var_r1_2;
    s32 temp_r0;

    temp_r0                      = func_0200db10();
    M2C_FIELD(arg0, s16 *, 0x96) = 0;
    if ((temp_r0 > 0x3CF0) && (temp_r0 < 0x5460)) {
        if (temp_r0 < 0x43F8) {
            M2C_FIELD(arg0, s16 *, 0x96) = func_020887c4(func_02088240(temp_r0 - 0x3CF0, 0x708), 0x17);
            var_r1                       = M2C_FIELD(arg0, s16 *, 0x96);
            if ((s32) var_r1 > 0x17) {
                var_r1 = 0x17;
            } else if ((s32) var_r1 < 0) {
                var_r1 = 0;
            }
            M2C_FIELD(arg0, s16 *, 0x96) = var_r1;
            M2C_FIELD(arg0, s8 *, 0x95)  = 1;
            return;
        }
        if (temp_r0 > 0x4D58) {
            M2C_FIELD(arg0, s16 *, 0x96) = func_020887c4(func_02088240(0x5460 - temp_r0, 0x708), 0x17);
            var_r1_2                     = M2C_FIELD(arg0, s16 *, 0x96);
            if ((s32) var_r1_2 > 0x17) {
                var_r1_2 = 0x17;
            } else if ((s32) var_r1_2 < 0) {
                var_r1_2 = 0;
            }
            M2C_FIELD(arg0, s16 *, 0x96) = var_r1_2;
            M2C_FIELD(arg0, s8 *, 0x95)  = 1;
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x96) = 0x17;
        M2C_FIELD(arg0, s8 *, 0x95)  = 1;
    }
}
