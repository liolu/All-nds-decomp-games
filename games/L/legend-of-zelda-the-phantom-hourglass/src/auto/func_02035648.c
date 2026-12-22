#include "m2c.h"

M2C_UNK func_0202d590();                            /* extern */

void *func_02035648(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0202d590();
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0202d590();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_0202d590();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    return arg0;
}
