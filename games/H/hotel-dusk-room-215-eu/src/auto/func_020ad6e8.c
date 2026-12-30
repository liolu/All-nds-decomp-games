#include "m2c.h"

M2C_UNK func_020b3760();                            /* extern */

s32 func_020ad6e8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_020b3760();
    }
    return 1;
}
