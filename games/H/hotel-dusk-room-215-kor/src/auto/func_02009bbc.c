#include "m2c.h"

s32 func_02009d9c();                          /* extern */
M2C_UNK func_02009e24();             /* extern */
M2C_UNK func_020b8ed8();                            /* extern */

void func_02009bbc(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x174);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x174) = (s16) (temp_r1 - 1);
    }
    temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x11c);
    if ((s32) temp_r1_2 > 0) {
        M2C_FIELD(arg0, s16 *, 0x11c) = (s16) (temp_r1_2 - 1);
        if (M2C_FIELD(arg0, s16 *, 0x11c) == 0) {
            func_02009e24(arg0, 0);
        }
    }
    if ((func_02009d9c(arg0) == 0) && (M2C_FIELD(arg0, s16 *, 0x11c) != -1)) {
        M2C_FIELD(arg0, s16 *, 0x116) = -1;
    }
    if (M2C_FIELD(arg0, s16 *, 0x114) == 0) {
        return;
    }
    func_020b8ed8();
}
