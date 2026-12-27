#include "m2c.h"

s32 func_0204c754();                             /* extern */
extern M2C_UNK data_02069ec0;

s32 func_02003100(void) {
    u16 var_r6;

    if (M2C_FIELD(&data_02069ec0, u16 *, 0xA) == 0) {
        return 0;
    }
    var_r6 = 1;
loop_3:
    if ((M2C_FIELD(&data_02069ec0, u16 *, 0xA) & (1 << var_r6)) && (func_0204c754(var_r6) == 0)) {
        return 0;
    }
    var_r6 += 1;
    if ((u32) var_r6 >= 0x10U) {
        return 1;
    }
    goto loop_3;
}
