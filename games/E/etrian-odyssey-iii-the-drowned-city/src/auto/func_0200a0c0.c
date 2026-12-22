/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02009e54(); /* extern */
M2C_UNK func_02009f24();  /* extern */

void func_0200a0c0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 sp4;

    if (func_02009e54(arg0, arg2, arg3, &sp4, 0) != 0) {
        return;
    }
    func_02009f24(arg0, arg1, sp4, arg4);
}
