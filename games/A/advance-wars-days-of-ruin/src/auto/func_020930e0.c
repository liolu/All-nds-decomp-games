#include "m2c.h"

M2C_UNK func_020bbb08();                            /* extern */

s32 func_020930e0(void *arg0) {
    func_020bbb08();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x10);
    return 0;
}
