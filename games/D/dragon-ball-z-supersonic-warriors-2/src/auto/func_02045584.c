#include "m2c.h"

extern u8 data_020d6174;
extern void *data_020d6178;

s32 func_02045584(void) {
    if (data_020d6174 != 0xFF) {
        return -1;
    }
    return M2C_FIELD(data_020d6178, s32 *, 0x30);
}
