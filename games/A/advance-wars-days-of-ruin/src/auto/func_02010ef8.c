#include "m2c.h"

M2C_UNK func_0200758c();                         /* extern */
M2C_UNK func_02007958();                            /* extern */
M2C_UNK func_02007ca4();                     /* extern */
s32 func_0200e840();                                /* extern */
M2C_UNK func_02010fe4();            /* extern */

void func_02010ef8(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    func_02007ca4(0);
    func_02007ca4(1);
    func_02007ca4(2);
    func_02007ca4(3);
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_0200e840();
        if (var_r0 == 4) {
            do {
                func_0200758c(0xA3A47);
                var_r0 = func_0200e840();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_02010fe4(1, 1);
    }
    func_02007958();
}
