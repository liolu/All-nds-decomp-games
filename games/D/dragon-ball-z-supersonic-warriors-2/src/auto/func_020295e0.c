#include "m2c.h"

extern void *data_020d6010;

u8 func_020295e0(void) {
    return M2C_FIELD(data_020d6010, u8 *, 0x1674);
}
