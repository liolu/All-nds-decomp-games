#include "m2c.h"

M2C_UNK func_0201ff80();            /* extern */
M2C_UNK func_0202a8cc();                     /* extern */
M2C_UNK func_0202ccdc();                         /* extern */
M2C_UNK func_0202cfc0();                            /* extern */
s32 func_0202fc1c();                                /* extern */

void func_0201fe94(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    func_0202a8cc(0);
    func_0202a8cc(1);
    func_0202a8cc(2);
    func_0202a8cc(3);
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_0202fc1c();
        if (var_r0 == 4) {
            do {
                func_0202ccdc(0xA3A47);
                var_r0 = func_0202fc1c();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_0201ff80(1, 1);
    }
    func_0202cfc0();
}
