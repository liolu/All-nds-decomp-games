/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u8 *data_021b38f0;

s32 func_02155258(void *arg0) {
    if ((*data_021b38f0 == 0) || (M2C_FIELD(arg0, u8 *, 0x11C) != 0)) {
        return 1;
    }
    return 0;
}
