/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02022170();                      /* extern */
void *func_02022188();              /* extern */
s32 func_02029e2c();          /* extern */
extern s32 data_020e0490;

s32 func_0202a11c(void) {
    s32 sp0;
    s32 var_r0;
    s32 var_r5;
    void *temp_r4;

    temp_r4 = func_02022188(0x800, 5);
    sp0     = 0x1F;
    if (data_020e0490 != 0) {
        sp0 = 0x1F;
    }
    var_r0 = func_02029e2c(&sp0, temp_r4, 0x800);
    if ((var_r0 == 0) && (M2C_FIELD(temp_r4, s32 *, 0x14) != 0x06061320)) {
        var_r0 = 4;
    }
    if (var_r0 == 0) {
        var_r5 = M2C_FIELD(temp_r4, s32 *, 0x18);
    } else {
        var_r5 = 0xF1209;
    }
    func_02022170(temp_r4);
    return var_r5;
}
