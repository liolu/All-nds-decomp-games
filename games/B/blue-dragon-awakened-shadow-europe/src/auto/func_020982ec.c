#include "m2c.h"

M2C_UNK func_ov000_021c0b84(); /* extern */
extern M2C_UNK data_ov000_021f4d04;

void func_020982ec(void *arg0, M2C_UNK arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r1 == -1) {
        return;
    }
    func_ov000_021c0b84(&data_ov000_021f4d04, temp_r1, arg1);
}
