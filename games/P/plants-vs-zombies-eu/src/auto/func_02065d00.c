/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02065e3c();     /* extern */
M2C_UNK func_02065eac();       /* extern */

void func_02065d00(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    s32 sp0;

    sp0 = arg2;
    func_02065e3c(arg0, &sp0, arg3);
    func_02065eac(arg0, arg1, sp0);
}
