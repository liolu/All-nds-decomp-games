/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02038c10();               /* extern */
M2C_UNK func_021102f4();                    /* extern */
M2C_UNK func_02110a50();                         /* extern */

void func_02038e9c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02038c10(arg0, arg2, arg3);
    func_021102f4(arg0, arg0 + arg1);
    func_02110a50(arg0);
}
