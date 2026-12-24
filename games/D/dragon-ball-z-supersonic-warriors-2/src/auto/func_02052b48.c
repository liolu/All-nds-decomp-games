#include "m2c.h"

extern u8 data_020d61b8;
extern void *data_020d61c8;

s32 func_02052b48(void) {
    if (data_020d61b8 != 0xFF) {
        return 0;
    }
    return M2C_FIELD(data_020d61c8, s32 *, 0x164);
}
