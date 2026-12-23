/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK **func_020396c4();                       /* extern */
M2C_UNK func_0204e968();                            /* extern */
M2C_UNK func_0204ed88();                            /* extern */
extern M2C_UNK data_020607b8;

M2C_UNK **func_0204f5e8(void *arg0) {
    M2C_UNK **temp_r0;

    func_0204ed88();
    if (M2C_FIELD(arg0, u8 *, 0x148) == 0) {
        M2C_FIELD(arg0, u8 *, 0x148) = 1U;
        return arg0 + 0xE4;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1B0) == 0) {
        M2C_FIELD(arg0, u8 *, 0x1B0) = 1U;
        return arg0 + 0x14C;
    }
    temp_r0 = func_020396c4(0x64);
    if (temp_r0 != NULL) {
        func_0204e968();
        *temp_r0 = &data_020607b8;
    }
    return temp_r0;
}
