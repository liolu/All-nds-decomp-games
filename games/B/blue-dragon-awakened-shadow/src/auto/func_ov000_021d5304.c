/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0207d4a4(M2C_UNK);                         /* extern */
s32 func_ov000_021d5280();                                /* extern */
extern M2C_UNK data_ov000_021f625c;

void func_ov000_021d5304(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_ov000_021f625c, s32 *, 0) != 0) {
        return;
    }
    var_r0 = func_0207d4a4(0x104);
    if (var_r0 != 0) {
        var_r0 = func_ov000_021d5280();
    }
    M2C_FIELD(&data_ov000_021f625c, s32 *, 0) = var_r0;
}
