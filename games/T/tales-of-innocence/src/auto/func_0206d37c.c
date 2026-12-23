/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02055b78();                         /* extern */
M2C_UNK func_02055dac();                         /* extern */

void func_0206d37c(void *arg0) {
    u32 var_r4_2;
    u32 var_r6;
    void *var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r6 = 0;
    var_r4 = var_r5;
    do {
        if ((s32) M2C_FIELD(var_r4, s32 *, 8) > 0) {
            func_02055b78(M2C_FIELD(var_r4, s32 *, 4));
            M2C_FIELD(var_r4, s32 *, 8) = 0;
        }
        var_r6 += 1;
        var_r4 += 0xC;
    } while (var_r6 < 0x80U);
    var_r4_2 = 0;
    do {
        if ((s32) M2C_FIELD(var_r5, s32 *, 0x608) > 0) {
            func_02055dac(M2C_FIELD(var_r5, s32 *, 0x604));
            M2C_FIELD(var_r5, s32 *, 0x608) = 0;
        }
        var_r4_2 += 1;
        var_r5 += 0xC;
    } while (var_r4_2 < 0x80U);
}
