#include "m2c.h"

s32 func_02046ad8(s32 arg0, s32 arg1) {
    return (s32) (M2C_FIELD(((arg1 * 0xC) + arg0), s32 *, 0x9B30) << 0x19) >> 0x19;
}
