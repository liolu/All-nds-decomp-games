#include "m2c.h"

M2C_UNK func_0201c0bc();                         /* extern */
M2C_UNK func_0201c488();                            /* extern */
M2C_UNK func_0201c7d4();                     /* extern */
s32 func_02022ddc();                                /* extern */
M2C_UNK func_02025690();            /* extern */

void func_020255a4(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    func_0201c7d4(0);
    func_0201c7d4(1);
    func_0201c7d4(2);
    func_0201c7d4(3);
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_02022ddc();
        if (var_r0 == 4) {
            do {
                func_0201c0bc(0xA3A47);
                var_r0 = func_02022ddc();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_02025690(1, 1);
    }
    func_0201c488();
}
