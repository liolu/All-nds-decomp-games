/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK **func_020396c4();                       /* extern */
M2C_UNK func_0204c77c();                            /* extern */
M2C_UNK func_0204cab4();                            /* extern */
extern M2C_UNK data_02060478;

M2C_UNK **func_0204d228(void *arg0) {
    M2C_UNK **temp_r0;

    func_0204cab4();
    if (M2C_FIELD(arg0, u8 *, 0x100) == 0) {
        M2C_FIELD(arg0, u8 *, 0x100) = 1U;
        return arg0 + 0xB4;
    }
    if (M2C_FIELD(arg0, u8 *, 0x150) == 0) {
        M2C_FIELD(arg0, u8 *, 0x150) = 1U;
        return arg0 + 0x104;
    }
    temp_r0 = func_020396c4(0x4C);
    if (temp_r0 != NULL) {
        func_0204c77c();
        *temp_r0 = &data_02060478;
    }
    return temp_r0;
}
