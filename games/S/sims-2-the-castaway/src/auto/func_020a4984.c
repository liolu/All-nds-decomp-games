#include "m2c.h"

s32 func_020746b4();                                /* extern */

s32 func_020a4984(void *arg0) {
    if (!(M2C_FIELD(arg0, u16 *, 0x20) & 1)) {
        return 0;
    }
    return func_020746b4();
}
