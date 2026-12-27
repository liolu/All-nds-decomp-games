#include "engine.h"
#include "m2c.h"

s32 func_020dba5c(s32 arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x88) == 0x3B) {
        return -1;
    }
    return (s32) M2C_FIELD(arg0, u8 *, 0x89);
}
