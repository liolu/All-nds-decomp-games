#include "m2c.h"

extern u8 data_020d61d4;
extern void *data_020d61d8;

s32 func_02052d24(void) {
    if (data_020d61d4 != 0xFF) {
        return -1;
    }
    return M2C_FIELD(data_020d61d8, s32 *, 0x38);
}
