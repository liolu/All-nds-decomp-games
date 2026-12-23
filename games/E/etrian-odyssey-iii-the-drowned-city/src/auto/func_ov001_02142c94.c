/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020501a0();            /* extern */

s32 func_ov001_02142c94(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4) {
    s16 var_r0;
    s16 var_r0_2;

    if (func_020501a0(arg0, arg2, 0x8D) != 0) {
        M2C_FIELD(arg4, s16 *, 0x42) = 0x61;
    } else if (func_020501a0(arg0, arg2, 0x22) != 0) {
        M2C_FIELD(arg4, s16 *, 0x42) = 0x6B;
    } else if (M2C_FIELD(arg1, u8 *, 0x620) != 0) {
        if (arg2 == 0xB5) {
            M2C_FIELD(arg4, s16 *, 0x42) = 0xE1;
        } else {
            M2C_FIELD(arg4, s16 *, 0x42) = 0x19;
        }
    } else {
        M2C_FIELD(arg4, s16 *, 0x42) = 0x18;
    }
    if (M2C_FIELD(arg0, u8 *, 0x620) != 0) {
        M2C_FIELD(arg4, s16 *, 0) = 1;
        var_r0                    = M2C_FIELD(arg0, s16 *, 0x1A);
    } else {
        M2C_FIELD(arg4, s16 *, 0) = 2;
        var_r0                    = (s16) M2C_FIELD(arg0, u8 *, 0x621);
    }
    M2C_FIELD(arg4, s32 *, 4) = (s32) var_r0;
    if (M2C_FIELD(arg1, u8 *, 0x620) != 0) {
        M2C_FIELD(arg4, s16 *, 8) = 1;
        var_r0_2                  = M2C_FIELD(arg1, s16 *, 0x1A);
    } else {
        M2C_FIELD(arg4, s16 *, 8) = 2;
        var_r0_2                  = (s16) M2C_FIELD(arg1, u8 *, 0x621);
    }
    M2C_FIELD(arg4, s32 *, 0xC) = (s32) var_r0_2;
    return 0;
}
