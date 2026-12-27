/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200a460();                            /* extern */
M2C_UNK func_0200a4bc();                            /* extern */
M2C_UNK func_0201a8a4();           /* extern */
M2C_UNK func_0201a8f0();         /* extern */
extern s32 data_0203b298;

s32 func_0200a844(s32 arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;
    s32 temp_r1;
    s32 var_r0;

    func_0200a460();
    func_0201a8f0(data_0203b298, &sp4, 4);
    func_0201a8a4(data_0203b298, (arg1 * 8) + 8, 0);
    func_0201a8f0(data_0203b298, &sp0, 4);
    func_0200a4bc();
    var_r0  = sp0;
    temp_r1 = var_r0 & 3;
    if (temp_r1 != 0) {
        var_r0 += 4 - temp_r1;
    }
    return var_r0;
}
