/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0207d4a4(M2C_UNK);                         /* extern */
s32 func_ov000_021cd9c8();                                /* extern */
extern s32 data_ov000_021f6250;

void func_ov000_021cdbf8(void) {
    s32 var_r0;

    if (data_ov000_021f6250 != 0) {
        return;
    }
    var_r0 = func_0207d4a4(0x1E8);
    if (var_r0 != 0) {
        var_r0 = func_ov000_021cd9c8();
    }
    data_ov000_021f6250 = var_r0;
}
