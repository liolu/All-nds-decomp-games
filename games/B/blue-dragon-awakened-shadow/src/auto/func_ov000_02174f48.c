/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0207d4a4(s32);                             /* extern */
s32 func_ov000_02174e54();                                /* extern */
extern s32 data_ov000_021ee0f8;

void func_ov000_02174f48(void) {
    s32 var_r0;

    if (data_ov000_021ee0f8 != 0) {
        return;
    }
    var_r0 = func_0207d4a4(0x228C);
    if (var_r0 != 0) {
        var_r0 = func_ov000_02174e54();
    }
    data_ov000_021ee0f8 = var_r0;
}
