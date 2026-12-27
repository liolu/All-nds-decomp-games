/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02131bf0();                          /* extern */
s32 func_ov001_02132110();                          /* extern */
s32 func_ov001_0213256c();                          /* extern */
s8 func_ov001_021330e4();                        /* extern */
M2C_UNK func_ov001_02144248();          /* extern */

void func_ov001_02132ad8(s32 arg0) {
    s32 temp_r4;
    s8 temp_r5;

    temp_r5                                                   = func_ov001_021330e4(arg0 + 1);
    temp_r4                                                   = func_ov001_0213256c();
    M2C_FIELD((temp_r4 + func_ov001_02131bf0()), s8 *, 0x171) = temp_r5;
    func_ov001_02144248(3, (temp_r5 * 0xE) + (func_ov001_02132110() + 0xE));
}
