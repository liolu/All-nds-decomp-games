/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c3f64();                    /* extern */
M2C_UNK func_020cca5c();                         /* extern */
M2C_UNK func_020cefd8();                         /* extern */
M2C_UNK func_020cf16c();                            /* extern */
s32 func_020d1198();                                /* extern */

void func_020c3ec4(void) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 1;
    func_020cca5c(0);
    func_020cca5c(1);
    func_020cca5c(2);
    func_020cca5c(3);
    if (((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) != 0) {
        var_r0 = func_020d1198();
        if (var_r0 == 4) {
            do {
                func_020cefd8(0xA3A47);
                var_r0 = func_020d1198();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r4 = 0;
        }
    }
    if (var_r4 != 0) {
        func_020c3f64(1, 1);
    }
    func_020cf16c();
}
