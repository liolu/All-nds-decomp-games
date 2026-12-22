/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ba1e4();                            /* extern */
M2C_UNK func_020ba3b8();                            /* extern */
s32 func_020d0080();                          /* extern */
s32 func_020d01ac();                                /* extern */
M2C_UNK func_020def64();           /* extern */

void func_020cfc00(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (func_020d01ac() == 0) {
        return;
    }
    if (arg2 != func_020d0080(arg0)) {
        return;
    }
    func_020ba3b8();
    func_020def64(arg1, M2C_FIELD(arg0, s32 *, 8), arg2);
    func_020ba1e4();
}
