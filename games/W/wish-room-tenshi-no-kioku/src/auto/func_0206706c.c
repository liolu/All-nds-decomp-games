#include "m2c.h"

M2C_UNK func_020c3638();                            /* extern */

s32 func_0206706c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x100) == 0) {
        func_020c3638();
    }
    return (arg1 * 0x1800) + (M2C_FIELD(arg0, s32 *, 0x100) + 0x3600);
}
