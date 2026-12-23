/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092d60();             /* extern */
M2C_UNK func_02092e1c();             /* extern */
extern M2C_UNK data_020c4250;

void func_0205f3f0(s32 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    if (M2C_FIELD(&data_020c4250, s32 *, 8) == 0) {
        func_02092d60(arg0, 0, 0x1C4);
    }
    func_02092e1c(M2C_FIELD(&data_020c4250, s32 *, 8) + 0x1008, arg0, 0x1C4);
    temp_r1 = *arg0;
    if ((temp_r1 < 0x4E20) || (temp_r1 >= 0x7530)) {
        *arg0 = 0x5206;
    }
    temp_r1_2 = *arg0;
    if (temp_r1_2 >= 0x4E84) {
        *arg0 = 0 - temp_r1_2;
    }
}
