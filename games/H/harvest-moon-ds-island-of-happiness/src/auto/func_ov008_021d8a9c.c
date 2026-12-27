#include "m2c.h"

s32 func_ov008_021cec08();                       /* extern */
s32 func_ov008_021cec18(); /* extern */
M2C_UNK func_ov008_021d3340(); /* extern */

void func_ov008_021d8a9c(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_ov008_021cec18(M2C_FIELD(arg0, s32 *, 0x4C), &sp4, 0, &sp0);
    if ((temp_r0 == -1) || ((temp_r0 == 1) && (sp0 != 0))) {
        M2C_FIELD(arg0, s32 *, 0x120) = 1;
        M2C_FIELD(arg0, s32 *, 0x3C)  = 5;
        if (temp_r0 != -1) {
            var_r0 = 0;
        } else {
            var_r0 = func_ov008_021cec08(M2C_FIELD(arg0, s32 *, 0x4C));
        }
        M2C_FIELD(arg0, s32 *, 0x50) = var_r0;
        return;
    }
    if (temp_r0 != 1) {
        return;
    }
    if (sp4 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 8;
    func_ov008_021d3340(arg0, 0, 0);
}
