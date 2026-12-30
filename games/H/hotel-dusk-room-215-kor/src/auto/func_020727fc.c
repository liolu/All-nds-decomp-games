#include "m2c.h"

M2C_UNK func_02070198();                            /* extern */

s32 func_020727fc(void *arg0) {
    func_02070198();
    M2C_FIELD(arg0, s8 *, 0x816) = 0;
    return 1;
}
