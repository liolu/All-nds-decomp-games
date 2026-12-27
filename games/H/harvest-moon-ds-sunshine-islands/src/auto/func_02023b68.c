#include "m2c.h"

M2C_UNK func_02023ad8();                            /* extern */
s32 func_02029168();                             /* extern */

void func_02023b68(void *arg0, u32 arg1) {
    if (arg1 > 0x3FFFFFFFU) {
        func_02023ad8();
    }
    M2C_FIELD(arg0, s32 *, 0) = func_02029168(arg1 * 4);
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
