/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02022188();                /* extern */
M2C_UNK func_02029dac();               /* extern */
M2C_UNK func_0202d240();                         /* extern */
M2C_UNK func_0206c87c();                            /* extern */
M2C_UNK func_ov000_02138cc0();               /* extern */
extern M2C_UNK data_020b9928;
extern s32 data_020e077c;

s32 func_0206c914(void) {
    s32 temp_r0;
    u8 var_r0;

    if (data_020e077c == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_02029dac(var_r0, &data_020b9928);
    temp_r0       = func_02022188(0xC8, 8);
    data_020e077c = temp_r0;
    func_0202d240(temp_r0 + 0xBC);
    func_0206c87c();
    func_ov000_02138cc0(1);
    return 1;
}
