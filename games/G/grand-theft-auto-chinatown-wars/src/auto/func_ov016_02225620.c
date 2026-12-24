/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002010();                      /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov016_02221480();           /* extern */
M2C_UNK func_ov016_02225664();                      /* extern */
s32 func_ov016_0222568c();                    /* extern */

void func_ov016_02225620(void *arg0) {
    s32 var_r5;
    void *temp_r4;

    func_020af454();
    M2C_FIELD(arg0, s32 *, 0xB70) = 0;
    func_02002010(arg0 + 0xB78);
    var_r5 = 0;
    if (func_ov016_0222568c(arg0 + 0x20) > 0) {
        temp_r4 = arg0 + 0x20;
        do {
            func_ov016_02221480(temp_r4, var_r5);
            func_ov016_02225664();
            var_r5 += 1;
        } while (var_r5 < func_ov016_0222568c(temp_r4));
    }
}
