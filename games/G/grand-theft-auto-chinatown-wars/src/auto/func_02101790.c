/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021016ec();                          /* extern */
M2C_UNK func_02101738();                            /* extern */
s32 func_02101784();                                /* extern */
extern s32 data_021f20bc;

s32 func_02101790(s32 arg0, s32 arg1) {
    u8 var_r2;

    var_r2 = 0;
    if (arg1 > 0) {
    loop_2:
        if (arg0 != M2C_FIELD((data_021f20bc + (var_r2 * 4)), s32 *, 0x46C)) {
            var_r2 += 1;
            if ((s32) var_r2 < arg1) {
                goto loop_2;
            }
        }
    }
    if ((s32) var_r2 >= arg1) {
        return 0;
    }
    func_021016ec(M2C_FIELD((data_021f20bc + var_r2), u8 *, 0x648));
    func_02101738();
    return func_02101784();
}
