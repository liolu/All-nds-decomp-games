#include "m2c.h"

extern u8 data_020d6140;
extern void *data_020d6154;

s32 func_020427bc(void) {
    if (data_020d6140 != 0xFF) {
        return 0;
    }
    return M2C_FIELD(data_020d6154, s32 *, 0x15C);
}
