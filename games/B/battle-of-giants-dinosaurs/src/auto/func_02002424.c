/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202eec8();        /* extern */
extern M2C_UNK data_020af5d4;
extern M2C_UNK data_020af890;

s32 func_02002424(s32 arg0, u32 arg1) {
    if (arg1 >= 2U) {
        func_0202eec8(&data_020af5d4, &data_020af890);
    }
    return arg0 + 4 + (arg1 * 4);
}
