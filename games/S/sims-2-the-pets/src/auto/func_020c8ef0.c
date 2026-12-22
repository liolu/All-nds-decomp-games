/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020c8f98();        /* extern */
M2C_UNK func_020deec4();                         /* extern */

void func_020c8ef0(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (arg0 == NULL) {
        return;
    }
    if (arg3 != 0) {
        func_020c8f98(arg0, M2C_FIELD(arg0, s32 *, -4), arg1);
    }
    func_020deec4(arg0 - arg2);
}
