/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0207d4a4(M2C_UNK);                         /* extern */
s32 func_ov000_021ad9d4();                                /* extern */
extern M2C_UNK data_ov000_021eee90;

void func_ov000_021ad960(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_ov000_021eee90, s32 *, 4) != 0) {
        return;
    }
    var_r0 = func_0207d4a4(0x94);
    if (var_r0 != 0) {
        var_r0 = func_ov000_021ad9d4();
    }
    M2C_FIELD(&data_ov000_021eee90, s32 *, 4) = var_r0;
}
