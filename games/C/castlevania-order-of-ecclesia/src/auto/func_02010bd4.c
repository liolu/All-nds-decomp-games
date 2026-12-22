#include "m2c.h"

M2C_UNK func_020106f0();                  /* extern */
u16 *func_ov039_022b9e20();             /* extern */
extern s32 data_020f95e8;
extern s32 data_020ff0ac;

void func_02010bd4(M2C_UNK arg0) {
    s32 temp_r5;
    u16 *temp_r0;
    u16 temp_r1;
    u16 var_ip;
    u16 var_r6;

    var_ip = 0;
    do {
        temp_r5 = (var_ip * 0x5D4) + data_020ff0ac;
        if (M2C_FIELD(temp_r5, u8 *, 0x1D52) != 0) {
            M2C_FIELD(temp_r5, s16 *, 0x1D4A) = 0;
        }
        var_ip += 1;
    } while ((u32) var_ip < 0x10U);
    data_020f95e8 = 0;
    var_r6        = 1;
    do {
        temp_r0 = func_ov039_022b9e20(arg0, var_r6);
        if ((temp_r0 != NULL) && (temp_r1 = *temp_r0, (temp_r1 != 0xFFFF)) && (temp_r1 != 0)) {
            func_020106f0(temp_r0, var_r6);
        }
        var_r6 += 1;
    } while ((u32) var_r6 <= 0xFU);
}
