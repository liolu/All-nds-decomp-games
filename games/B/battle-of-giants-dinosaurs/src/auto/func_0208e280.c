/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202eec8();        /* extern */
extern M2C_UNK data_020af5d4;
extern M2C_UNK data_020be92c;
extern M2C_UNK data_020be954;

s32 func_0208e280(void *arg0, u32 arg1) {
    if (M2C_FIELD(arg0, u32 *, 8) == 0) {
        func_0202eec8(&data_020af5d4, &data_020be92c);
    }
    if (arg1 >= (u32) M2C_FIELD(arg0, u32 *, 8)) {
        func_0202eec8(&data_020af5d4, &data_020be954);
    }
    return M2C_FIELD(arg0, s32 *, 0xC) + (0x14 * arg1);
}
