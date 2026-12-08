/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0207d4a4(s32);                             /* extern */
s32 func_ov000_021ccce8();                                /* extern */
extern s32 data_ov000_021f624c;

void func_ov000_021ccc4c(void) {
    s32 var_r0;

    if (data_ov000_021f624c != 0) {
        return;
    }
    var_r0 = func_0207d4a4(0x4B40);
    if (var_r0 != 0) {
        var_r0 = func_ov000_021ccce8();
    }
    data_ov000_021f624c = var_r0;
}
