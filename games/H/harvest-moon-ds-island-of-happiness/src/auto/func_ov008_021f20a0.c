/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov008_021f1fa4();           /* extern */
M2C_UNK func_ov008_021f2048();                /* extern */
s32 func_ov008_021ce020();                       /* extern */
s32 *func_ov008_021ce028();                 /* extern */
M2C_UNK func_ov008_021ce34c();                   /* extern */

void func_ov008_021f20a0(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_ov008_021ce020(M2C_FIELD(arg0, s32 *, 4));
    var_r4  = 0;
    if (temp_r0 > 0) {
        do {
            func_ov008_021f1fa4(arg0, *func_ov008_021ce028(M2C_FIELD(arg0, s32 *, 4), var_r4));
            var_r4 += 1;
        } while (var_r4 < temp_r0);
    }
    func_ov008_021ce34c(M2C_FIELD(arg0, s32 *, 4));
    func_ov008_021f2048(arg0);
}
