#include "m2c.h"

s32 func_0203c868();              /* extern */
M2C_UNK func_ov002_02182f98();          /* extern */
extern M2C_UNK data_ov002_021a3540;

void func_ov002_0217feec(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0203c868(0x58, &data_ov002_021a3540);
    if (temp_r0 == 0) {
        return;
    }
    func_ov002_02182f98(temp_r0, arg1);
}
