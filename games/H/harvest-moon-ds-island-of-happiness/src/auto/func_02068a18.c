#include "m2c.h"

extern void *data_02115210;

s32 func_02068a18(void) {
    if ((s32) M2C_FIELD(data_02115210, s32 *, 0x44) >= 0xA) {
        return 1;
    }
    return 0;
}
