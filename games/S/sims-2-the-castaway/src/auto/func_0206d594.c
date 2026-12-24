#include "m2c.h"

s32 func_0205d2e0(s32, s32);                        /* extern */
s32 func_0205ebac(void *);                          /* extern */

s32 func_0206d594(void *arg0) {
    if (func_0205d2e0(M2C_FIELD(arg0, s32 *, 0x28), 0x01F319E5) != 0) {
        return 0;
    }
    if (func_0205ebac(arg0) != 0) {
        return 1;
    }
    return 0;
}
