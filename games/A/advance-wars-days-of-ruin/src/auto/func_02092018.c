#include "m2c.h"

s32 func_0209600c();                                /* extern */

s32 func_02092018(void *arg0) {
    if (func_0209600c() == 0) {
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xC);
    }
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 0;
}
