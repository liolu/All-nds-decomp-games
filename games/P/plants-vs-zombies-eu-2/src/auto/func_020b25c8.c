/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020342ac();                         /* extern */
M2C_UNK func_020b2520();                /* extern */
extern s32 data_02109e70;

void func_020b25c8(M2C_UNK arg0) {
    s32 temp_r0;

    if (data_02109e70 != 0) {
        return;
    }
    temp_r0 = func_020342ac(0x2C);
    if (temp_r0 == 0) {
        return;
    }
    func_020b2520(temp_r0, arg0);
}
