#include "m2c.h"

M2C_UNK func_0207d4cc();                         /* extern */
M2C_UNK func_ov000_021ba80c();                   /* extern */
extern M2C_UNK data_021671b0;

void func_020d2e0c(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_021671b0, s32 *, 8);
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_ov000_021ba80c(temp_r4);
        func_0207d4cc(temp_r4);
    }
    M2C_FIELD(&data_021671b0, s32 *, 8) = 0;
}
