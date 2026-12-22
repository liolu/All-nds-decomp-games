#include "m2c.h"

s32 func_01ffa7b4();                             /* extern */

s32 func_0209255c(void *arg0) {
    if (func_01ffa7b4(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4)) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
