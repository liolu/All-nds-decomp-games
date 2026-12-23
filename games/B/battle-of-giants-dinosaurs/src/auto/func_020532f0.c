/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
extern M2C_UNK data_020b5900;
extern M2C_UNK data_020b5920;

void *func_020532f0(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020b5900;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020b5920;
    temp_r1                          = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r1 != 0) {
        func_02000e80(4, temp_r1, 0, 0);
    }
    return arg0;
}
