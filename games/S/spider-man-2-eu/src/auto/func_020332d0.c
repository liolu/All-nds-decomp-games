/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02032b78();                /* extern */
s32 func_0203345c();                        /* extern */
s32 func_0203a32c();                         /* extern */
extern s32 data_02160214;
extern s32 data_02160218;

void func_020332d0(M2C_UNK arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;

    if (arg1 != 0) {
        var_r0 = func_0203a32c(0x44);
        if (var_r0 != 0) {
            var_r0 = func_0203345c(var_r0, arg1);
        }
        data_02160218 = var_r0;
        func_02032b78(var_r0, arg0);
        return;
    }
    var_r0_2 = func_0203a32c(0x44);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0203345c(var_r0_2, arg1);
    }
    data_02160214 = var_r0_2;
    func_02032b78(var_r0_2, arg0);
}
