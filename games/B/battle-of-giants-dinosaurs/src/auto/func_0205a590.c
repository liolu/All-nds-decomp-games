/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202eec8();        /* extern */
extern M2C_UNK data_020af5d4;
extern M2C_UNK data_020b62dc;

s32 func_0205a590(s32 *arg0) {
    if (*arg0 == 0) {
        func_0202eec8(&data_020af5d4, &data_020b62dc);
    }
    return *arg0 + 0x10;
}
