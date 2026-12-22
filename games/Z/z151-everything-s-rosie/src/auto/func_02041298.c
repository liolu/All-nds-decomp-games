/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020c38();                         /* extern */
M2C_UNK func_02052ea0();       /* extern */

void func_02041298(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02020c38(0x100);
    if (temp_r0 == 0) {
        return;
    }
    func_02052ea0(temp_r0, arg0, arg1);
}
