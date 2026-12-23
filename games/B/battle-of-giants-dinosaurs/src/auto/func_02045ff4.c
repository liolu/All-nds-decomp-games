/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040050();                         /* extern */
M2C_UNK func_020402cc();                            /* extern */
M2C_UNK func_02040570();                         /* extern */
s32 func_020448ac();                                /* extern */
M2C_UNK func_02046094();                    /* extern */

void func_02045ff4(void) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 1;
    func_02040570(0);
    func_02040570(1);
    func_02040570(2);
    func_02040570(3);
    if (((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) != 0) {
        var_r0 = func_020448ac();
        if (var_r0 == 4) {
            do {
                func_02040050(0xA3A47);
                var_r0 = func_020448ac();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r4 = 0;
        }
    }
    if (var_r4 != 0) {
        func_02046094(1, 1);
    }
    func_020402cc();
}
