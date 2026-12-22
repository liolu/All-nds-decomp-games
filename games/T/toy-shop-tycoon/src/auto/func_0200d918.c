#include "m2c.h"

M2C_UNK func_02006c64();                         /* extern */
M2C_UNK func_02006ec0();                            /* extern */
M2C_UNK func_0200720c();                     /* extern */
s32 func_0200b824();                                /* extern */
M2C_UNK func_0200da04();            /* extern */

void func_0200d918(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    func_0200720c(0);
    func_0200720c(1);
    func_0200720c(2);
    func_0200720c(3);
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_0200b824();
        if (var_r0 == 4) {
            do {
                func_02006c64(0xA3A47);
                var_r0 = func_0200b824();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_0200da04(1, 1);
    }
    func_02006ec0();
}
