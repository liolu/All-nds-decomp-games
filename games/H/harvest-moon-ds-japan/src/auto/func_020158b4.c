/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014564();             /* extern */
s32 func_020c1560();                         /* extern */

void func_020158b4(void *arg0, M2C_UNK arg1) {
    if (func_020c1560(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x23E1) != 0) {
        return;
    }
    func_02014564(arg0, arg1);
}
