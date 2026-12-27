#include "m2c.h"

M2C_UNK func_02017e2c();                         /* extern */
M2C_UNK func_02018088();                            /* extern */
M2C_UNK func_020183d4();                     /* extern */
s32 func_0201bf1c();                                /* extern */
M2C_UNK func_0201e53c();            /* extern */

void func_0201e450(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    func_020183d4(0);
    func_020183d4(1);
    func_020183d4(2);
    func_020183d4(3);
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_0201bf1c();
        if (var_r0 == 4) {
            do {
                func_02017e2c(0xA3A47);
                var_r0 = func_0201bf1c();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_0201e53c(1, 1);
    }
    func_02018088();
}
