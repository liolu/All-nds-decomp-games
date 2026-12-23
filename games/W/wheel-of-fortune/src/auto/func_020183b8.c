/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern s32 data_020e6cc8;
extern u8 data_020ec724;

s32 func_020183b8(void) {
    if ((data_020ec724 == 0) && (data_020e6cc8 != 0)) {
        return 1;
    }
    return 0;
}
