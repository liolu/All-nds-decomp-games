/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern u8 data_020e70d4;

s32 func_0200d7c0(void) {
    if (data_020e70d4 == 0) {
        return 1;
    }
    return 0;
}
