/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_02028c1c();              /* extern */
M2C_UNK func_02028c48();                    /* extern */
M2C_UNK func_0202900c();              /* extern */

void func_02029164(s32 arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 temp_r5;

    temp_r5 = arg1 - 0x10;
    func_02028c1c(&sp0, temp_r5);
    func_02028c48(arg0 + 0x2C, temp_r5);
    func_0202900c(arg0 + 0x24, &sp0);
}
