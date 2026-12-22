#include "m2c.h"

s32 func_020337d8(void *arg0, s32 arg1) {
    return (M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x2C), void **, 8), u8 *, 1) * arg1) +
           ((arg1 - 1) * M2C_FIELD(arg0, s32 *, 0x34));
}
