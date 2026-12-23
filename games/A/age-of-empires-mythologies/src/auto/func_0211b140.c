/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02114ec0();                         /* extern */
M2C_UNK func_021150f4();                            /* extern */
M2C_UNK func_02115338();                         /* extern */
s32 func_02119580();                                /* extern */
M2C_UNK func_0211b1e0();                    /* extern */

void func_0211b140(void) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 1;
    func_02115338(0);
    func_02115338(1);
    func_02115338(2);
    func_02115338(3);
    if (((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) != 0) {
        var_r0 = func_02119580();
        if (var_r0 == 4) {
            do {
                func_02114ec0(0xA3A47);
                var_r0 = func_02119580();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r4 = 0;
        }
    }
    if (var_r4 != 0) {
        func_0211b1e0(1, 1);
    }
    func_021150f4();
}
