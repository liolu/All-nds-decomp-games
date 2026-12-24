/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov106_02223358();                          /* extern */
M2C_UNK func_ov106_022235c8();              /* extern */
s32 func_ov106_022235dc();                       /* extern */
M2C_UNK func_ov106_02223ccc();                      /* extern */
s32 func_ov106_02224a8c();                          /* extern */

void func_ov106_02224a90(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (func_ov106_022235dc() > 0) {
        do {
            func_ov106_022235c8(arg0, var_r4);
            if (func_ov106_02223358() != 0) {
                func_ov106_022235c8(arg0, var_r4);
                if (arg1 == func_ov106_02224a8c()) {
                    func_ov106_022235c8(arg0, var_r4);
                    func_ov106_02223ccc();
                }
            }
            var_r4 += 1;
        } while (var_r4 < func_ov106_022235dc(arg0));
    }
}
