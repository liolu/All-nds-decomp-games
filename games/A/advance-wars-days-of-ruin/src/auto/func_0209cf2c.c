#include "m2c.h"

s32 func_01ffa770();                             /* extern */

s32 func_0209cf2c(void *arg0) {
    if (func_01ffa770(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4)) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, void **, 8) = (void *) (M2C_FIELD(arg0, void **, 8) + 8);
    return 1;
}
