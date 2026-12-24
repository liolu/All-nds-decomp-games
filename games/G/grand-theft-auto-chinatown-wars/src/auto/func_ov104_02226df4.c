/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                         /* extern */
s32 func_ov104_02223920();                       /* extern */
M2C_UNK func_ov104_02223954();                   /* extern */
M2C_UNK func_ov104_02226e30();              /* extern */

void func_ov104_02226df4(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x1C;
    do {
        if (func_ov104_02223920(var_r5) != 0) {
            func_ov104_02226e30(var_r5, arg1);
        }
        var_r4 += 1;
        var_r5 += 0x88;
    } while (var_r4 < 0xC);
    if (arg1 != 0) {
        func_020af454(arg0);
        return;
    }
    func_ov104_02223954(arg0);
}
