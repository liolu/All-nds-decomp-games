/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200fda0();          /* extern */
extern M2C_UNK data_0217be40;

void func_02010abc(s32 arg0, s32 arg1) {
    u8 var_r4;

    var_r4 = 0;
    do {
        func_0200fda0(&data_0217be40, var_r4, arg1);
        var_r4 += 1;
    } while ((u32) var_r4 < 0xFU);
}
