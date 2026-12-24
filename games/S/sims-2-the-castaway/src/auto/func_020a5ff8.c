#include "m2c.h"

M2C_UNK func_02093bf8(s32, s32);                    /* extern */
s32 func_02093efc(s32);                             /* extern */

void func_020a5ff8(void *arg0) {
    func_02093bf8(M2C_FIELD(arg0, s32 *, 4), func_02093efc(M2C_FIELD(arg0, s32 *, 4)));
}
