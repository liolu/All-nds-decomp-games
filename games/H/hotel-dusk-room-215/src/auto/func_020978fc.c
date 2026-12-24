#include "m2c.h"

u8 func_020978fc(void *arg0, s32 arg1) {
    if (arg1 >= (s32) M2C_FIELD(arg0, u8 *, 0x9C)) {
        return 0xFFU;
    }
    return M2C_FIELD((arg0 + arg1), u8 *, 0x44);
}
