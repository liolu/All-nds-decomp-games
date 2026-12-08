/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0207d4a4(s32);                             /* extern */
s32 func_ov000_0219a8ac();                                /* extern */
extern M2C_UNK data_ov000_021ee210;

void func_ov000_0219abb4(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_ov000_021ee210, s32 *, 4) != 0) {
        return;
    }
    var_r0 = func_0207d4a4(0x3830);
    if (var_r0 != 0) {
        var_r0 = func_ov000_0219a8ac();
    }
    M2C_FIELD(&data_ov000_021ee210, s32 *, 4) = var_r0;
}
