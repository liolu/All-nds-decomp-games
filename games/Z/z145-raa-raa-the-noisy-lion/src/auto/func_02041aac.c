/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020f10();                         /* extern */
M2C_UNK func_02057738();       /* extern */

void func_02041aac(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02020f10(0xB0);
    if (temp_r0 == 0) {
        return;
    }
    func_02057738(temp_r0, arg0, arg1);
}
