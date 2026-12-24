/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ad9e8();                       /* extern */
M2C_UNK func_ov092_02222fec();              /* extern */
M2C_UNK func_ov092_02223068();                      /* extern */
extern M2C_UNK data_021ec67c;

void func_ov092_0222303c(s32 arg0) {
    s32 var_r4;

    if (func_020ad9e8(&data_021ec67c) != 0) {
        var_r4 = 0;
        do {
            func_ov092_02222fec(arg0 + 0x6C, var_r4);
            func_ov092_02223068();
            var_r4 += 1;
        } while (var_r4 < 0xA);
    }
}
