#include "m2c.h"

M2C_UNK func_0207d4cc();                         /* extern */
M2C_UNK func_020bd3f0();                         /* extern */
extern s32 data_021670f0;

void func_020bd470(void) {
    s32 temp_r4;

    temp_r4 = data_021670f0;
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_020bd3f0(temp_r4);
        func_0207d4cc(temp_r4);
    }
    data_021670f0 = 0;
}
