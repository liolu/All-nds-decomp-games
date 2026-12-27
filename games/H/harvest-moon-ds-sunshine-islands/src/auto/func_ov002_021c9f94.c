#include "m2c.h"

u32 func_020358d0();                         /* extern */
s32 func_020358ec();                /* extern */
s32 func_02035948();                         /* extern */
M2C_UNK func_020788b4();                /* extern */

void func_ov002_021c9f94(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    u32 temp_r0_2;

    M2C_FIELD(arg0, s32 *, 0x4C) = func_020358ec(0x64, 0xC8);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x60);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            func_020788b4(M2C_FIELD(arg0, s32 *, 8), -1);
            M2C_FIELD(arg0, s8 *, 0x11) = -1;
            break;
        case 1:                                         /* switch 1 */
            func_020788b4(M2C_FIELD(arg0, s32 *, 8), 0);
            M2C_FIELD(arg0, s8 *, 0x11) = 0;
            break;
        case 2:                                         /* switch 1 */
            func_020788b4(M2C_FIELD(arg0, s32 *, 8), 1);
            M2C_FIELD(arg0, s8 *, 0x11) = 1;
            break;
    }
    temp_r0_2 = func_020358d0(0x63);
    temp_r1   = M2C_FIELD(arg0, s32 *, 0x60);
    switch (temp_r1) {                              /* switch 2; irregular */
        case 0:                                         /* switch 2 */
        case 1:                                         /* switch 2 */
            if (temp_r0_2 < 0x28U) {
                M2C_FIELD(arg0, s32 *, 0x48) = 2;
                M2C_FIELD(arg0, s32 *, 0x50) = func_020358ec(0x28, 0x3C);
            } else {
                M2C_FIELD(arg0, s32 *, 0x48) = 3;
                M2C_FIELD(arg0, s32 *, 0x50) = 0x3C;
                M2C_FIELD(arg0, s32 *, 0x54) = 0xF;
                M2C_FIELD(arg0, s8 *, 0x5C)  = 0;
            }
            break;
        case 2:                                         /* switch 2 */
            if (temp_r0_2 < 0x14U) {
                M2C_FIELD(arg0, s32 *, 0x48) = 2;
                M2C_FIELD(arg0, s32 *, 0x50) = func_020358ec(0x28, 0x3C);
            } else if (temp_r0_2 < 0x3CU) {
                M2C_FIELD(arg0, s32 *, 0x48) = 3;
                M2C_FIELD(arg0, s32 *, 0x50) = 0x3C;
                M2C_FIELD(arg0, s32 *, 0x54) = 0xF;
                M2C_FIELD(arg0, s8 *, 0x5C)  = 0;
            } else {
                M2C_FIELD(arg0, s32 *, 0x48) = 4;
                M2C_FIELD(arg0, s32 *, 0x50) = 3;
                if (func_02035948(0x32) != 0) {
                    var_r0 = 8;
                } else {
                    var_r0 = 0x10;
                }
                M2C_FIELD(arg0, s32 *, 0x58) = var_r0;
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
}
