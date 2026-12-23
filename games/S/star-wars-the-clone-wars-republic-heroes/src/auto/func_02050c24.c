/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02050cc4();                    /* extern */
M2C_UNK func_02054cf8();                         /* extern */
M2C_UNK func_02057154();                         /* extern */
M2C_UNK func_020572e8();                            /* extern */
s32 func_02058ac8();                                /* extern */

void func_02050c24(void) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 1;
    func_02054cf8(0);
    func_02054cf8(1);
    func_02054cf8(2);
    func_02054cf8(3);
    if (((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) != 0) {
        var_r0 = func_02058ac8();
        if (var_r0 == 4) {
            do {
                func_02057154(0xA3A47);
                var_r0 = func_02058ac8();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r4 = 0;
        }
    }
    if (var_r4 != 0) {
        func_02050cc4(1, 1);
    }
    func_020572e8();
}
