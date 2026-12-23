/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b4654;

s32 func_02028790(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xA4) != 0) && (M2C_FIELD(&data_020b4654, u8 *, 2) != 0)) {
        return 1;
    }
    return 0;
}
