/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff9d74(); /* extern */
M2C_UNK func_0206af94(M2C_UNK, M2C_UNK (*)(s32), s32); /* extern */
M2C_UNK func_0206ec78(); /* extern */
M2C_UNK func_0206ee20();                     /* extern */

void func_0206f00c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    func_0206ec78(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        if (arg4 == NULL) {
            return;
        }
        arg4(arg5);
        return;
    }
    func_0206ee20(arg0);
    if (arg4 != NULL) {
        func_0206af94(arg0, arg4, arg5);
        func_01ff9d74(arg0, arg1, arg2, -0x3BC00000 | (arg3 >> 2));
        return;
    }
    func_01ff9d74(arg0, arg1, arg2, 0x84400000 | (arg3 >> 2));
}
