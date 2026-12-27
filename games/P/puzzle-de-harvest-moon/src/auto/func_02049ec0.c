#include "m2c.h"

M2C_UNK func_020435f8();                         /* extern */
M2C_UNK func_020438f4();                            /* extern */
M2C_UNK func_02043c40();                     /* extern */
s32 func_02047e80();                                /* extern */
M2C_UNK func_02049fac();            /* extern */

void func_02049ec0(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    func_02043c40(0);
    func_02043c40(1);
    func_02043c40(2);
    func_02043c40(3);
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_02047e80();
        if (var_r0 == 4) {
            do {
                func_020435f8(0xA3A47);
                var_r0 = func_02047e80();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_02049fac(1, 1);
    }
    func_020438f4();
}
