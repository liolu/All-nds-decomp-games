/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206e86c();                         /* extern */
M2C_UNK func_0206ec54();                            /* extern */
s32 func_0207580c();                                /* extern */
M2C_UNK func_02077f80();            /* extern */

void func_02078054(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_0207580c();
        if (var_r0 == 4) {
            do {
                func_0206e86c(0xA3A47);
                var_r0 = func_0207580c();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_02077f80(1, 1);
    }
    func_0206ec54();
}
