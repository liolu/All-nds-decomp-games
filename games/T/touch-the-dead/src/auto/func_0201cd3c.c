/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02053528();                                /* extern */
M2C_UNK func_02056ce8();                    /* extern */
s32 func_02079bfc();                                /* extern */

s32 func_0201cd3c(void *arg0) {
    s32 temp_r4;
    s32 var_r0;
    void *var_r0_2;
    void *var_r0_3;
    void *var_r1;

    if (func_02079bfc() == 1) {
        if ((2 & M2C_FIELD(arg0, s32 *, 0x1C)) == 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            var_r1   = M2C_FIELD(arg0, void **, 0x28);
            var_r0_2 = var_r1;
            if (var_r1 != NULL) {
                var_r0_2 = var_r1 - 4;
            }
            if (var_r0_2 != NULL) {
                var_r0_3 = var_r1;
                if (var_r1 != NULL) {
                    var_r0_3 = var_r1 - 4;
                }
                if (M2C_FIELD(var_r0_3, s32 *, 0x3C) != 0) {
                    if (var_r1 != NULL) {
                        var_r1 -= 4;
                    }
                    temp_r4 = M2C_FIELD(var_r1, s32 *, 0x3C);
                    func_02056ce8(temp_r4, func_02053528());
                }
            }
        }
        return 1;
    }
    return 0;
}
