/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern u8 data_02148ae4;

s32 func_020b31c8(void) {
    if (data_02148ae4 != 0) {
        data_02148ae4 = 0;
        return 1;
    }
    return 0;
}
