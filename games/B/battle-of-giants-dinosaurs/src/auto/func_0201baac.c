/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202eec8();        /* extern */
extern M2C_UNK data_020af5d4;
extern M2C_UNK data_020b278c;

u8 func_0201baac(s32 arg0, u32 arg1) {
    if (arg1 >= 0x1AU) {
        func_0202eec8(&data_020af5d4, &data_020b278c);
    }
    return M2C_FIELD((arg0 + arg1), u8 *, 0x88);
}
