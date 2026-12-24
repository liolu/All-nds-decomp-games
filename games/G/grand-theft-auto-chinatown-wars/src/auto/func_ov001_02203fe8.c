/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_ov001_0221d7e8;

s32 func_ov001_02203fe8(void) {
    if (data_ov001_0221d7e8 == NULL) {
        return 1;
    }
    if (M2C_FIELD(data_ov001_0221d7e8, u8 *, 0x19) == 0) {
        return 1;
    }
    return 0;
}
