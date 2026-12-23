/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02080724();                       /* extern */

s32 func_0208378c(void *arg0, void *arg1, s32 *arg2) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r0;

    sp8 = M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(arg1, s32 *, 0);
    func_02080724(&sp8);
    if (sp8 <= (s32) *arg2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        sp4 = M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg1, s32 *, 4);
        func_02080724(&sp4);
        if (sp4 <= (s32) *arg2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    }
    if (var_r0 != 0) {
        sp0 = M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg1, s32 *, 8);
        func_02080724(&sp0);
        if (sp0 <= (s32) *arg2) {
            return 1;
        }
        var_r0 = 0;
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
