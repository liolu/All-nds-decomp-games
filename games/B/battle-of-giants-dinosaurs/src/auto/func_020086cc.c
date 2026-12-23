/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202eec8();        /* extern */
extern M2C_UNK data_020af5d4;
extern M2C_UNK data_020b0398;

s32 func_020086cc(s32 arg0, u32 arg1) {
    if (arg1 == 2) {
        return 0;
    }
    if (arg1 >= 2U) {
        func_0202eec8(&data_020af5d4, &data_020b0398);
    }
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x20);
}
