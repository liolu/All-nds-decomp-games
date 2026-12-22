#include "m2c.h"

M2C_UNK func_ov000_02175590(); /* extern */
extern s32 data_ov000_021ee0d8;

void func_020bd1a0(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r1;

    temp_r1 = *arg0;
    if (temp_r1 == -1) {
        return;
    }
    func_ov000_02175590(data_ov000_021ee0d8, temp_r1, arg1, arg2);
}
