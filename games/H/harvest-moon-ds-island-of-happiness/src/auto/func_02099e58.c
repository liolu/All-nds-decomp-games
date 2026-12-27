#include "m2c.h"

u8 func_02099e58(void *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0x30) + M2C_FIELD(arg0, s32 *, 0x24)), u8 *, 0x23);
}
