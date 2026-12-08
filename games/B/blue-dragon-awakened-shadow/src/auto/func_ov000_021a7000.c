/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0207d4a4(M2C_UNK);                         /* extern */
s32 func_ov000_021a5398();                                /* extern */

void func_ov000_021a7000(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        return;
    }
    var_r0 = func_0207d4a4(0x170);
    if (var_r0 != 0) {
        var_r0 = func_ov000_021a5398();
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0;
}
