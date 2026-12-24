/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002010();                      /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov017_02220f94();           /* extern */
M2C_UNK func_ov017_02224f64();                      /* extern */
s32 func_ov017_02224f8c();                    /* extern */

void func_ov017_02224f20(void *arg0) {
    s32 var_r5;
    void *temp_r4;

    func_020af454();
    M2C_FIELD(arg0, s32 *, 0xB70) = 0;
    func_02002010(arg0 + 0xB78);
    var_r5 = 0;
    if (func_ov017_02224f8c(arg0 + 0x20) > 0) {
        temp_r4 = arg0 + 0x20;
        do {
            func_ov017_02220f94(temp_r4, var_r5);
            func_ov017_02224f64();
            var_r5 += 1;
        } while (var_r5 < func_ov017_02224f8c(temp_r4));
    }
}
