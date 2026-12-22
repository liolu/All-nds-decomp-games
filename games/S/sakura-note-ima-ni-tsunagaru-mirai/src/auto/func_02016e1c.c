#include "m2c.h"

M2C_UNK func_0200ea14();                         /* extern */
M2C_UNK func_0200ecf4();                            /* extern */
M2C_UNK func_0200f040();                     /* extern */
s32 func_0201487c();                                /* extern */
M2C_UNK func_02016f08();            /* extern */

void func_02016e1c(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    func_0200f040(0);
    func_0200f040(1);
    func_0200f040(2);
    func_0200f040(3);
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_0201487c();
        if (var_r0 == 4) {
            do {
                func_0200ea14(0xA3A47);
                var_r0 = func_0201487c();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_02016f08(1, 1);
    }
    func_0200ecf4();
}
