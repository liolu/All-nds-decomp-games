/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8670();                                /* extern */
s16 func_01ffbfdc();                   /* extern */

void func_02010778(void *arg0) {
    s16 var_r0;
    s16 var_r0_2;
    s32 temp_r6;
    u16 temp_r0;
    u32 var_r7;
    void *var_r4;

    temp_r6 = func_01ff8670() * 0x333;
    var_r7  = 0;
    var_r4  = arg0;
    do {
        temp_r0 = M2C_FIELD(var_r4, u16 *, 6);
        switch (temp_r0) {                          /* irregular */
            case 2:
                if (M2C_FIELD(arg0, u8 *, 0x4E) != 0) {
                    var_r0 = func_01ffbfdc(M2C_FIELD(var_r4, s16 *, 4), 0x1000, temp_r6);
                } else {
                    var_r0 = 0x1000;
                }
                M2C_FIELD(var_r4, s16 *, 4) = var_r0;
                if (M2C_FIELD(var_r4, s16 *, 4) == 0x1000) {
                    M2C_FIELD(var_r4, u16 *, 6) = 1U;
                }
                break;
            case 3:
                if (M2C_FIELD(arg0, u8 *, 0x4E) != 0) {
                    var_r0_2 = func_01ffbfdc(M2C_FIELD(var_r4, s16 *, 4), 0, temp_r6);
                } else {
                    var_r0_2 = 0;
                }
                M2C_FIELD(var_r4, s16 *, 4) = var_r0_2;
                if (M2C_FIELD(var_r4, s16 *, 4) == 0) {
                    M2C_FIELD(var_r4, u16 *, 6) = 0U;
                }
                break;
        }
        var_r7 += 1;
        var_r4 += 8;
    } while (var_r7 < 5U);
}
