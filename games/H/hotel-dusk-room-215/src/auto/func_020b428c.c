#include "m2c.h"

void func_020b428c(s32 arg0, s32 arg1) {
    s16 var_r0;
    s16 var_r0_2;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3_2;
    s32 temp_r3_3;
    u8 temp_r3;

    temp_r2 = arg1 * 0x2E;
    temp_r1 = arg0 + 0xF;
    temp_r3 = *(u8 *) ((u8 *) temp_r1 + temp_r2);
    switch (temp_r3) {                              /* irregular */
        case 0:
            *(u8 *) ((u8 *) temp_r1 + temp_r2)      = 0;
            M2C_FIELD((arg0 + temp_r2), u8 *, 0x10) = 0xFF;
            return;
        case 1:
            temp_r3_2 = arg0 + 0x10;
            var_r0    = *(u8 *) ((u8 *) temp_r3_2 + temp_r2) + 0x10;
            if ((s32) var_r0 >= 0xFF) {
                *(u8 *) ((u8 *) temp_r1 + temp_r2) = 2;
                var_r0                             = 0xFF;
            }
            *(u8 *) ((u8 *) temp_r3_2 + temp_r2) = (s8) var_r0;
            return;
        case 2:
            temp_r3_3 = arg0 + 0x10;
            var_r0_2  = *(u8 *) ((u8 *) temp_r3_3 + temp_r2) - 0x10;
            if ((s32) var_r0_2 <= 0) {
                *(u8 *) ((u8 *) temp_r1 + temp_r2) = 1;
                var_r0_2                           = 0;
            }
            *(u8 *) ((u8 *) temp_r3_3 + temp_r2) = (s8) var_r0_2;
            return;
    }
}
