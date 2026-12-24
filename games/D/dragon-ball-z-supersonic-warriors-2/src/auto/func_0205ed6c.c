#include "m2c.h"

extern u8 data_020d6244;
extern void *data_020d6248;

s32 func_0205ed6c(void) {
    if (data_020d6244 != 0xFF) {
        return -1;
    }
    return M2C_FIELD(data_020d6248, s32 *, 0x30);
}
