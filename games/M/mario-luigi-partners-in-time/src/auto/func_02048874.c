/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02029ba4();                         /* extern */
M2C_UNK func_02048934();        /* extern */

void func_02048874(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (arg0 == NULL) {
        return;
    }
    if (arg3 != 0) {
        func_02048934(arg0, M2C_FIELD(arg0, s32 *, -4), arg1);
    }
    func_02029ba4(arg0 - arg2);
}
