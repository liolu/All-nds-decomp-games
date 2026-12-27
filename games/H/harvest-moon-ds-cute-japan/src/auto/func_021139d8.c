/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0210607c();                                /* extern */
s32 func_02106094();                                /* extern */
extern void *data_021eeebc;

s32 func_021139d8(void *arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r5;
    s32 var_r6;
    void *temp_r4;
    void *temp_r4_2;

    temp_r4 = data_021eeebc + 0x100C;
    temp_ip = M2C_FIELD(temp_r4, s32 *, 4);
    var_r6  = arg2;
    var_r5  = arg3;
    if (temp_ip != M2C_FIELD(data_021eeebc, s8 *, 0x1030)) {
        return 0;
    }
    if ((temp_ip > 0x39) && (temp_ip < 0x41) &&
        ((M2C_FIELD(temp_r4, u16 *, 8) != func_02106094()) ||
         (temp_r4_2 = data_021eeebc + 0x100C, (M2C_FIELD(temp_r4_2, u16 *, 0xA) != func_0210607c())))) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0xBD) != 0) {
        return 0;
    }
    switch (arg1) {
        default:
            break;
        case 0:
            var_r5 -= 0x1000;
            break;
        case 1:
            var_r6 += 0x1000;
            break;
        case 2:
            var_r5 += 0x1000;
            break;
        case 3:
            var_r6 -= 0x1000;
            break;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0);
    if (((s32) (temp_r1 + 0x800) < var_r6) || ((s32) (temp_r1 - 0x800) > var_r6) ||
        (temp_r1_2 = M2C_FIELD(arg0, s32 *, 4), ((s32) (temp_r1_2 + 0x800) < var_r5)) ||
        ((s32) (temp_r1_2 - 0x800) > var_r5)) {
        return 0;
    }
    return 1;
}
