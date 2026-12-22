#include "m2c.h"

u16 func_020ad768(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x12) = (u16) (M2C_FIELD(arg0, u16 *, 0x12) + 1);
    return M2C_FIELD(arg0, u16 *, 0x12);
}
