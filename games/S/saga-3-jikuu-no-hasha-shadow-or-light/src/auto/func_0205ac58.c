/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern void *data_02148910;

s32 func_0205ac58(void *arg0) {
    if (data_02148910 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(data_02148910, s32 *, 0x2C);
        M2C_FIELD(arg0, s32 *, 8)    = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~4);
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (4 | M2C_FIELD(arg0, s32 *, 8));
    return 0;
}
