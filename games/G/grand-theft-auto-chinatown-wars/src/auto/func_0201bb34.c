/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201b8d4();
s32 func_0201bb08();
void *func_0201c2dc();
s32 func_0201d534();
s32 func_021107d0();
M2C_UNK func_02136ea8();
s32 func_0201bb34(s32 arg0) {
    s32 new_var;
    u32 var_r7;
    s32 var_r6;
    s32 var_r4;
    if ((*((u8 *) (((s8 *) func_0201c2dc()) + 5))) != 0) {
        s32 var_r5;
        func_0201b8d4();
        new_var = func_0201bb08();
        var_r7  = 0;
        var_r6  = new_var;
        var_r4  = 0;
        var_r5  = arg0 + 0xCA;
        do {
            if ((func_021107d0(var_r6) != 0) && ((*((u8 *) (((s8 *) (func_0201c2dc() + var_r4)) + 0x14))) == 1)) {
                func_02136ea8(func_0201d534((func_0201c2dc() + 0x10) + var_r4), var_r5, 0x16);
            }
            var_r7 += 1;
            var_r6 += 0xC;
            var_r4 += 0x58;
            var_r5 += 0x16;
        } while (var_r7 < 8U);
        return 1;
    }
    return 0;
}
