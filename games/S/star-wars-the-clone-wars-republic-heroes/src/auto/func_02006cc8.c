/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006c0c();                            /* extern */
s32 func_02007ae4();                                /* extern */
M2C_UNK func_02066290();              /* extern */
s32 func_0206ab28();                             /* extern */
extern u8 data_020acc88;
extern M2C_UNK data_020ba0a0;

s32 func_02006cc8(void) {
    s32 var_r1;

    func_02006c0c();
    if (data_020acc88 != 0) {
        var_r1 = func_0206ab28(0x20);
        if (var_r1 != 0) {
            var_r1 = func_02007ae4();
        }
        func_02066290(&data_020ba0a0, var_r1);
        return 0;
    }
    return 0;
}
