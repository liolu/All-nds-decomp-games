/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020139ec();                         /* extern */
M2C_UNK func_02066290();              /* extern */
s32 func_0206ab28();                             /* extern */
extern M2C_UNK data_020acce8;
extern M2C_UNK data_020ba0a0;

void func_0200f93c(void) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_0206ab28(0xC);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_020139ec(temp_r0, M2C_FIELD(M2C_FIELD(&data_020acce8, void **, 4), u8 *, 8));
    }
    func_02066290(&data_020ba0a0, var_r1);
}
