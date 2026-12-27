#include "m2c.h"

s32 func_02050c9c();                             /* extern */
s32 func_02053ef4();                             /* extern */
M2C_UNK func_0205ff10();                            /* extern */

void func_ov002_02156128(void *arg0) {
    if (func_02050c9c(M2C_FIELD(arg0, s32 *, 0x624)) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 0x62D) == 0) {
        return;
    }
    if (func_02053ef4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x5C0)) != 0) {
        return;
    }
    func_0205ff10();
}
