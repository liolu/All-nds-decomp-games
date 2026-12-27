#include "m2c.h"

extern s32 data_021cba20;

u16 func_020ba6a0(s32 *arg0) {
    return M2C_FIELD((((*arg0 - 1) * 0x28) + data_021cba20), u16 *, 0x5240);
}
