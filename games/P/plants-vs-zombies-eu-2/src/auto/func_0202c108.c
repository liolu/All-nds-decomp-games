/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202bb64();      /* extern */
M2C_UNK func_0202bbd4();           /* extern */
M2C_UNK func_0202bcb0();                /* extern */

void func_0202c108(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if ((arg3 != 0) && (arg1 != 0)) {
        func_0202bb64(arg0, arg3, arg1, arg5);
    }
    if (arg2 != 0) {
        func_0202bbd4(arg0, arg2, arg4);
    }
    if (arg1 == 0) {
        return;
    }
    func_0202bcb0(arg0, arg1);
}
