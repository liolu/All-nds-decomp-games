#include "m2c.h"

M2C_UNK func_ov000_02175408(); /* extern */
extern s32 data_ov000_021ee0d8;

void func_020bd238(s32 *arg0) {
    s32 temp_r1;

    temp_r1 = *arg0;
    if (temp_r1 == -1) {
        return;
    }
    func_ov000_02175408(data_ov000_021ee0d8, temp_r1, -1, 0);
}
