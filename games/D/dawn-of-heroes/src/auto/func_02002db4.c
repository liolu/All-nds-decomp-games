/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                         /* extern */
M2C_UNK func_02007dac();                         /* extern */
M2C_UNK func_020526c0();              /* extern */

void func_02002db4(s32 arg0) {
    M2C_UNK sp0;
    s32 temp_r6;
    s32 var_r4;
    void *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = arg0 + (0xC * var_r4);
        if (M2C_FIELD(temp_r5, s8 *, 0xC) != 0) {
            temp_r6 = M2C_FIELD(temp_r5, s32 *, 8);
            func_020526c0(&sp0, 1);
            if (temp_r6 != 0) {
                func_02007dac(temp_r6);
                func_020013ac(temp_r6);
            }
            M2C_FIELD(temp_r5, s8 *, 0xC) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x100);
}
