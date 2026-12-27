#include "m2c.h"

s8 func_02048574(s32 arg0, s32 arg1) {
    return M2C_FIELD((((arg1 - 0x2A) * 0xC) + arg0), s8 *, 0xB8F5);
}
