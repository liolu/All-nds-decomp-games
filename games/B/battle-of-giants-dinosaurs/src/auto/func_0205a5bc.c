/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020d1030;

s32 func_0205a5bc(void) {
    if (M2C_FIELD(data_020d1030, u16 *, 0x3A) != 0) {
        return 1;
    }
    return 0;
}
