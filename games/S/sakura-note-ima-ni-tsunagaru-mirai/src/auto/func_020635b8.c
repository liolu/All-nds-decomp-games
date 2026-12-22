#include "m2c.h"

u16 func_020635b8(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0x28) + arg0), u16 *, 0x7A8);
}
