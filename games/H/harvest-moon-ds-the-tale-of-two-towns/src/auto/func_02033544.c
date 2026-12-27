/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_02032ff0();              /* extern */
M2C_UNK func_0203301c();                    /* extern */
M2C_UNK func_020333e0();              /* extern */

void func_02033544(s32 arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 temp_r5;

    temp_r5 = arg1 - 0x10;
    func_02032ff0(&sp0, temp_r5);
    func_0203301c(arg0 + 0x2C, temp_r5);
    func_020333e0(arg0 + 0x24, &sp0);
}
