#include "m2c.h"

s32 func_02009dac();                          /* extern */
M2C_UNK func_02009e34();             /* extern */
M2C_UNK func_020b7b00();                            /* extern */

void func_02009bcc(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x170);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x170) = (s16) (temp_r1 - 1);
    }
    temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x118);
    if ((s32) temp_r1_2 > 0) {
        M2C_FIELD(arg0, s16 *, 0x118) = (s16) (temp_r1_2 - 1);
        if (M2C_FIELD(arg0, s16 *, 0x118) == 0) {
            func_02009e34(arg0, 0);
        }
    }
    if ((func_02009dac(arg0) == 0) && (M2C_FIELD(arg0, s16 *, 0x118) != -1)) {
        M2C_FIELD(arg0, s16 *, 0x112) = -1;
    }
    if (M2C_FIELD(arg0, s16 *, 0x110) == 0) {
        return;
    }
    func_020b7b00();
}
