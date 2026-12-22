/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020f10();                         /* extern */
s32 func_02024220();                                /* extern */
M2C_UNK func_02024590();                         /* extern */
extern s32 data_0207efa4;
extern M2C_UNK data_027e0000;

void func_020261d0(void) {
    s32 var_r0;

    if (data_0207efa4 == 0) {
        var_r0 = func_02020f10(0x1F0);
        if (var_r0 != 0) {
            var_r0 = func_02024220();
        }
        data_0207efa4 = var_r0;
    }
    func_02024590(data_0207efa4);
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
