/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern s32 data_02158174;
extern u8 data_0215e070;

s32 func_0201ad94(void) {
    if ((data_0215e070 == 0) && (data_02158174 != 0)) {
        return 1;
    }
    return 0;
}
