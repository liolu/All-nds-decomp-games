/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020144b8();             /* extern */
s32 func_020c0260();                         /* extern */

void func_020157dc(void *arg0, M2C_UNK arg1) {
    if (func_020c0260(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x23E1) != 0) {
        return;
    }
    func_020144b8(arg0, arg1);
}
