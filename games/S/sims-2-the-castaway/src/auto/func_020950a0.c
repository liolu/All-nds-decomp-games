#include "m2c.h"

s32 func_02095038();                                /* extern */

s32 func_020950a0(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0x2C) & 1)) {
        return 0;
    }
    return (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4) - M2C_FIELD(arg0, s32 *, 0x14)) - func_02095038(arg0);
}
