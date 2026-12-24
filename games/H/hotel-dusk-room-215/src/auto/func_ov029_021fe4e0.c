#include "m2c.h"

s32 func_ov029_021fe4e0(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u8 *, 0x4EA) >= (u32) M2C_FIELD(arg0, u8 *, 0x4EB)) {
        return 1;
    }
    return 0;
}
