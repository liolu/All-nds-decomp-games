#include "m2c.h"

M2C_UNK func_0207d4cc();                         /* extern */
M2C_UNK func_020ddd2c();                         /* extern */
extern s32 data_021672b4;

void func_020ddca4(void) {
    s32 temp_r4;

    temp_r4 = data_021672b4;
    if (temp_r4 != 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_020ddd2c(temp_r4);
        func_0207d4cc(temp_r4);
    }
    data_021672b4 = 0;
}
