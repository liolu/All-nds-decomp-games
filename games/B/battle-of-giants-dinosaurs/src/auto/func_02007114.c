/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202eec8();        /* extern */
extern M2C_UNK data_020af5d4;
extern M2C_UNK data_020b00d8;

s32 func_02007114(s32 *arg0) {
    if (*arg0 == 0) {
        func_0202eec8(&data_020af5d4, &data_020b00d8);
    }
    return *arg0 + 0x10;
}
