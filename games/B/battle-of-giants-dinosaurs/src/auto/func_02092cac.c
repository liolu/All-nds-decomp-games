/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
extern M2C_UNK data_020bee84;

void *func_02092cac(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bee84;
    temp_r1                        = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r1 != 0) {
        func_02000e80(4, temp_r1, 0, 0);
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r1_2 != 0) {
        func_02000e80(4, temp_r1_2, 0, 0);
    }
    return arg0;
}
