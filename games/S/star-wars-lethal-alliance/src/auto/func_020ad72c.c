#include "m2c.h"

s32 func_020ad72c(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u16 *, 0x12) > 1U) {
        return 1;
    }
    return 0;
}
