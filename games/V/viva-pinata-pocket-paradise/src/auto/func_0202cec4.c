/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02079a24();          /* extern */
extern M2C_UNK data_020c2fc0;

void func_0202cec4(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r3;

    var_r3 = arg3;
    switch (arg0) {
        case 0:
            var_r3 = 0;
            break;
        case 1:
            var_r3 = 0x2400;
            break;
        case 2:
            var_r3 = 0x4900;
            break;
        case 3:
            var_r3 = 0x6E77;
            break;
        case 4:
            var_r3 = 0x9277;
            break;
        case 5:
            var_r3 = 0xB677;
            break;
        case 6:
            var_r3 = 0xDBFF;
            break;
    }
    func_02079a24(M2C_FIELD(&data_020c2fc0, s32 *, 0xC), 0x1000, 0x1000, var_r3);
}
