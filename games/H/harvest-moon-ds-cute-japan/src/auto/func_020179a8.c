/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020167c4();             /* extern */
s32 func_020c5ed4();                         /* extern */

void func_020179a8(void *arg0, M2C_UNK arg1) {
    if (func_020c5ed4(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x23E1) != 0) {
        return;
    }
    func_020167c4(arg0, arg1);
}
