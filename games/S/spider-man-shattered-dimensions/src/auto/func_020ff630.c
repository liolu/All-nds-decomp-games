/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern u8 *data_02163030;

s32 func_020ff630(void *arg0) {
    if ((*data_02163030 == 0) || (M2C_FIELD(arg0, u8 *, 0x136) != 0)) {
        return 1;
    }
    return 0;
}
