/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cfd90();                      /* extern */
M2C_UNK func_020cfde8();                      /* extern */
M2C_UNK func_020cfe9c();                      /* extern */
M2C_UNK func_020cff0c();                      /* extern */
s32 func_020d01ac();                                /* extern */
s32 func_020d01c4();                          /* extern */

void func_020cff80(void *arg0) {
    if (func_020d01ac() != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return;
    }
    func_020cff0c(arg0);
    func_020cfde8(arg0);
    if (func_020d01c4(arg0) == 0) {
        return;
    }
    func_020cfe9c(arg0);
    func_020cfd90(arg0);
}
