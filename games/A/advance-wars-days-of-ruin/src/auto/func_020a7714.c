#include "m2c.h"

s32 func_020a26c8();                  /* extern */
M2C_UNK func_020a7310();                            /* extern */

s32 func_020a7714(void *arg0) {
    func_020a7310();
    return func_020a26c8(arg0, M2C_FIELD(arg0, u8 *, 1), M2C_FIELD(arg0, u8 *, 2)) + 5;
}
