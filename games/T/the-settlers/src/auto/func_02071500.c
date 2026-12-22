#include "m2c.h"

M2C_UNK func_02022864();                            /* extern */

void *func_02071500(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02022864();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    return arg0;
}
