/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02011974();                        /* extern */
M2C_UNK func_02066290();              /* extern */
s32 func_0206ab28();                             /* extern */
extern M2C_UNK data_020ba0a0;

void func_02012ff0(void *arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_0206ab28(0xD8);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_02011974(temp_r0, M2C_FIELD(arg0, s32 *, 4));
    }
    func_02066290(&data_020ba0a0, var_r1);
}
