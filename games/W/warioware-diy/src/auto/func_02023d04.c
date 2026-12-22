/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */

void func_02023d04(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r2;
    void *temp_r1;

    if (arg1 == 4) {
        func_02020b8c(0x1299);
    }
    if (M2C_FIELD(arg0, s32 *, 0xF9C) == 0) {
        func_02020b8c(0x129A);
    }
    var_r2 = 0;
    do {
        temp_r1 = arg0 + (var_r2 * 4);
        temp_r0 = M2C_FIELD(temp_r1, s32 *, 0xFA0);
        var_r2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0xF9C) = temp_r0;
        M2C_FIELD(temp_r1, s32 *, 0xFAC) = (s32) M2C_FIELD(temp_r1, s32 *, 0xFB0);
    } while (var_r2 < 3);
    M2C_FIELD(arg0, s32 *, 0xFA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFB8) = 0;
}
