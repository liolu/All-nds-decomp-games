#include "m2c.h"

s32 func_0206e1e8(void *arg0, u32 arg1) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 var_r2;

    var_r2 = 0;
    switch (arg1) {
    default:
        break;
    case 1:
        temp_r3 = M2C_FIELD(arg0, s32 *, 0xDDC);
        if (temp_r3 <= (s32) M2C_FIELD(arg0, s32 *, 0xdc4)) {
            var_r2 = M2C_FIELD((arg0 + (temp_r3 * 4)), s32 *, 0xccc);
        }
        M2C_FIELD(arg0, s32 *, 0xDDC) += 1;
        break;
    case 2:
        if (M2C_FIELD(arg0, s32 *, 0xDE0) == 0) {
            var_r2 = M2C_FIELD(arg0, s32 *, 0xcf4);
        }
        M2C_FIELD(arg0, s32 *, 0xDE0) += 1;
        break;
    case 3:
        temp_r3_2 = M2C_FIELD(arg0, s32 *, 0xDE4);
        if (temp_r3_2 <= (s32) M2C_FIELD(arg0, s32 *, 0xdc8)) {
            var_r2 = M2C_FIELD((arg0 + (temp_r3_2 * 4)), s32 *, 0xcf8);
        }
        M2C_FIELD(arg0, s32 *, 0xDE4) += 1;
        break;
    case 4:
        temp_r3_3 = M2C_FIELD(arg0, s32 *, 0xDE8);
        if (temp_r3_3 <= (s32) M2C_FIELD(arg0, s32 *, 0xdcc)) {
            var_r2 = M2C_FIELD((arg0 + (temp_r3_3 * 4)), s32 *, 0xd20);
        }
        M2C_FIELD(arg0, s32 *, 0xDE8) += 1;
        break;
    case 5:
        temp_r3_4 = M2C_FIELD(arg0, s32 *, 0xDEC);
        if (temp_r3_4 <= (s32) M2C_FIELD(arg0, s32 *, 0xdd0)) {
            var_r2 = M2C_FIELD((arg0 + (temp_r3_4 * 4)), s32 *, 0xd48);
        }
        M2C_FIELD(arg0, s32 *, 0xDEC) += 1;
        break;
    case 6:
        temp_r3_5 = M2C_FIELD(arg0, s32 *, 0xDF0);
        if (temp_r3_5 <= (s32) M2C_FIELD(arg0, s32 *, 0xdd8)) {
            var_r2 = M2C_FIELD((arg0 + (temp_r3_5 * 4)), s32 *, 0xd98);
        }
        M2C_FIELD(arg0, s32 *, 0xDF0) += 1;
        break;
    case 7:
        temp_r3_6 = M2C_FIELD(arg0, s32 *, 0xDF4);
        if (temp_r3_6 <= (s32) M2C_FIELD(arg0, s32 *, 0xdd8)) {
            var_r2 = M2C_FIELD((arg0 + (temp_r3_6 * 4)), s32 *, 0xd98);
        }
        M2C_FIELD(arg0, s32 *, 0xDF4) += 1;
        break;
    }
    M2C_FIELD(arg0, s32 *, 0xDF8) += 1;
    return var_r2;
}
