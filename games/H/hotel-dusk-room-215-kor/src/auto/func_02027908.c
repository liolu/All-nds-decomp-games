#include "m2c.h"

s32 func_0202792c();                                /* extern */

s16 func_02027908(void *arg0) {
    if (func_0202792c() != 0) {
        return *M2C_FIELD(arg0, s16 **, 0x288);
    }
    return M2C_FIELD(arg0, s16 *, 0x28C);
}
