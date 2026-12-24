#include "m2c.h"

M2C_UNK func_02099804();                            /* extern */

void *func_0208d1ac(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            func_02099804();
        }
        if (M2C_FIELD(arg0, s32 *, 0) != 0) {
            func_02099804();
        }
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    return arg0;
}
