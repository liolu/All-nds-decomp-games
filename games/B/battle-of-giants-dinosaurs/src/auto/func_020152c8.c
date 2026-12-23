/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202eec8();        /* extern */
extern M2C_UNK data_020af5d4;
extern M2C_UNK data_020b0854;
extern M2C_UNK data_020b0868;

s32 func_020152c8(void *arg0, u32 arg1) {
    if (M2C_FIELD(arg0, u32 *, 8) == 0) {
        func_0202eec8(&data_020af5d4, &data_020b0868);
    }
    if (arg1 >= (u32) M2C_FIELD(arg0, u32 *, 8)) {
        func_0202eec8(&data_020af5d4, &data_020b0854);
    }
    return M2C_FIELD(arg0, s32 *, 0xC) + (arg1 * 4);
}
