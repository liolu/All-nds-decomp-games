/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern s32 data_020e6cc8;
extern u8 data_020ec61c;

s32 func_02013bd8(void) {
    if ((data_020ec61c == 0) && (data_020e6cc8 != 0)) {
        return 1;
    }
    return 0;
}
