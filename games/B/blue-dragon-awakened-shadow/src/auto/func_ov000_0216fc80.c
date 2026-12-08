/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0207d4a4(s32);                             /* extern */
s32 func_ov000_0216fbbc();                                /* extern */
extern M2C_UNK data_ov000_021ed724;

void func_ov000_0216fc80(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_ov000_021ed724, s32 *, 4) != 0) {
        return;
    }
    var_r0 = func_0207d4a4(0x2EE0);
    if (var_r0 != 0) {
        var_r0 = func_ov000_0216fbbc();
    }
    M2C_FIELD(&data_ov000_021ed724, s32 *, 4) = var_r0;
}
