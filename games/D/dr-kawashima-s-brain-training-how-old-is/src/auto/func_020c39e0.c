#include "m2c.h"

u16 func_020c39e0(void *arg0, void **arg1) {
    *arg1 = arg0 + M2C_FIELD(arg0, s32 *, 0x28);
    return M2C_FIELD(arg0, u16 *, 0x30);
}
