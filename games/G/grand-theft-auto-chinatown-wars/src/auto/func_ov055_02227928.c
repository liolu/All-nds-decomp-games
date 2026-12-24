/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2488();                          /* extern */
M2C_UNK func_020a257c();                      /* extern */
M2C_UNK func_020a26f4();                      /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov055_02225468();                /* extern */
M2C_UNK func_ov055_0222670c();           /* extern */
M2C_UNK func_ov055_02226a88();                /* extern */
M2C_UNK func_ov055_0222798c();                      /* extern */

void func_ov055_02227928(void *arg0) {
    s32 var_r4;

    func_020af454();
    func_ov055_02226a88(arg0);
    if (func_020a2488(arg0 + 0xC40) != 0) {
        func_020a26f4(arg0 + 0xC40);
        func_020a257c(arg0 + 0xC40);
    }
    func_ov055_02225468(arg0 + 0x74);
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC64) > 0) {
        do {
            func_ov055_0222670c(arg0 + 0xE8, var_r4);
            func_ov055_0222798c();
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0xC64));
    }
}
