/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov008_021f2190();           /* extern */
M2C_UNK func_ov008_021cdfd8();                   /* extern */
s32 func_ov008_021ce020();                       /* extern */
s32 *func_ov008_021ce028();                 /* extern */

void func_ov008_021f2b5c(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    var_r4 = 0;
    if (func_ov008_021ce020() > 0) {
        do {
            func_ov008_021f2190(arg0, *func_ov008_021ce028(M2C_FIELD(arg0, s32 *, 8), var_r4));
            var_r4 += 1;
        } while (var_r4 < func_ov008_021ce020(M2C_FIELD(arg0, s32 *, 8)));
    }
    func_ov008_021cdfd8(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
