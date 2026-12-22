/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020f10();                         /* extern */
M2C_UNK func_020509e4();       /* extern */

void func_020419cc(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02020f10(0x104);
    if (temp_r0 == 0) {
        return;
    }
    func_020509e4(temp_r0, arg0, arg1);
}
