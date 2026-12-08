/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0207d4a4(s32);                             /* extern */
s32 func_ov000_02189760();                                /* extern */
extern s32 data_ov000_021ee1b0;

void func_ov000_021899ac(void) {
    s32 var_r0;

    if (data_ov000_021ee1b0 != 0) {
        return;
    }
    var_r0 = func_0207d4a4(0x5378);
    if (var_r0 != 0) {
        var_r0 = func_ov000_02189760();
    }
    data_ov000_021ee1b0 = var_r0;
}
