#include "m2c.h"

M2C_UNK func_02007f8c();    /* extern */

void func_02087db8(void *arg0, s32 arg1) {
    s32 var_r2;
    u16 temp_r3;
    void *temp_r0;
    void *var_r0;

    temp_r3 = M2C_FIELD(arg0, u16 *, 0x10);
    var_r0  = M2C_FIELD(arg0, void **, 0x14);
    var_r2  = 0;
    if ((s32) temp_r3 > 0) {
    loop_1:
        if (M2C_FIELD(var_r0, u16 *, 8) == arg1) {
            func_02007f8c(var_r0, 0, 0xC);
            M2C_FIELD(arg0, u8 *, 0x12) = (u8) (M2C_FIELD(arg0, u8 *, 0x12) - 1);
        } else {
            var_r2 += 1;
            var_r0 += 0xC;
            if (var_r2 < (s32) temp_r3) {
                goto loop_1;
            }
        }
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0);
    if (temp_r0 == NULL) {
        return;
    }
    if (arg1 == M2C_FIELD(temp_r0, u16 *, 8)) {
        M2C_FIELD(arg0, void **, 0) = NULL;
        M2C_FIELD(arg0, s32 *, 4)   = 0;
    }
}
