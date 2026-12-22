#include "m2c.h"

s32 func_020c03bc(void *arg0, s32 arg1) {
    return (M2C_FIELD((arg0 + arg1), u8 *, 0x42) * 0x28) + M2C_FIELD(arg0, s32 *, 0x34);
}
