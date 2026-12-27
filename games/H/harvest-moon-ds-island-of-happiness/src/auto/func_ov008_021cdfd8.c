#include "m2c.h"

M2C_UNK func_ov008_021cdf08();           /* extern */
M2C_UNK func_ov008_021cf614();                /* extern */

void func_ov008_021cdfd8(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            func_ov008_021cdf08(arg0, var_r4);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    func_ov008_021cf614(M2C_FIELD(arg0, void **, 0x14));
    func_ov008_021cf614(arg0);
}
