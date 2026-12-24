#include "m2c.h"

s32 func_0206b364(void *, M2C_UNK);                 /* extern */
void *func_0206bc80();                              /* extern */

void func_02069cec(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 var_r6;
    void *temp_r0;

    if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x10)) {
        temp_r0 = func_0206bc80();
        if (M2C_FIELD(temp_r0, u16 *, 0x50) != 0) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        temp_r0_2 = func_0206b364(temp_r0 + 0x10, arg1);
        if (var_r6 == 0) {
            M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_2;
        }
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((M2C_FIELD(arg0, s32 *, 0x14) & ~0x20) | 0x10);
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
    }
}
