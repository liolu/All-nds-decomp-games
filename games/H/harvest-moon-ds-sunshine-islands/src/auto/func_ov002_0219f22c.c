#include "m2c.h"

M2C_UNK func_0208c6a4();                         /* extern */
s32 func_0208c724();                    /* extern */

void func_ov002_0219f22c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    if (func_0208c724(M2C_FIELD(arg0, s32 *, 0x10), 1) != 0) {
        return;
    }
    func_0208c6a4(M2C_FIELD(arg0, s32 *, 0x10));
}
