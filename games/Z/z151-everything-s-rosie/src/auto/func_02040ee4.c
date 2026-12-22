/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005a78();                            /* extern */
s32 func_02005c30();                         /* extern */
s32 func_02005c44();                         /* extern */
M2C_UNK func_02005e70();                            /* extern */
M2C_UNK func_020060e0();                /* extern */
M2C_UNK func_0202177c();                         /* extern */
M2C_UNK func_020218b0();                     /* extern */
extern s32 data_0206c898;
extern s32 data_0207a408;

void func_02040ee4(void) {
    s32 sp0;
    s32 *var_r0;
    s32 temp_r0;
    s32 temp_r4;

    func_02005e70();
    func_02005a78();
    temp_r4 = func_02005c44(0);
    temp_r0 = (func_02005c30(0) - temp_r4) - 0x80000;
    sp0     = temp_r0;
    if (temp_r0 > 0x400000) {
        var_r0 = &data_0206c898;
    } else {
        var_r0 = &sp0;
    }
    func_0202177c(*var_r0);
    func_020218b0(0x80000);
    func_020060e0(0, data_0207a408);
}
