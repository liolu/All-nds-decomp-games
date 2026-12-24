#include "m2c.h"

s32 func_02056eb4(s32 *arg0, void *arg1) {
    return M2C_FIELD((*arg0 + (M2C_FIELD(arg1, s8 *, 2) * 8)), s32 *, 4) + (M2C_FIELD(arg1, s16 *, 0) * 0x2C);
}
