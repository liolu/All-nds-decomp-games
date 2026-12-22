#include "m2c.h"

u8 func_020b1b1c(void *arg0, s32 arg1) {
    return (u8) (M2C_FIELD(arg0, u16 *, 0x1C) & arg1);
}
