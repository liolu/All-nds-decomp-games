/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020047a0();                         /* extern */
M2C_UNK func_02004a24();                            /* extern */
s32 func_0200a148();                                /* extern */
M2C_UNK func_0200bd24();            /* extern */

void func_0200bdf8(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_0200a148();
        if (var_r0 == 4) {
            do {
                func_020047a0(0xA3A47);
                var_r0 = func_0200a148();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_0200bd24(1, 1);
    }
    func_02004a24();
}
