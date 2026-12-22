#include "m2c.h"

s32 *func_02048690();                            /* extern */

s32 func_02061bc8(void *arg0) {
    return *func_02048690(M2C_FIELD(arg0, s32 *, 4));
}
