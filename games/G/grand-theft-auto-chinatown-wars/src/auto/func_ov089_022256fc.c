/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov089_02222c94();                   /* extern */
M2C_UNK func_ov089_02224224();              /* extern */
M2C_UNK func_ov089_0222422c();              /* extern */

void func_ov089_022256fc(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = 0;
    do {
        func_ov089_0222422c(arg0 + 0x1C, var_r4);
        func_ov089_02222c94();
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r4_2 = 0;
    do {
        func_ov089_02224224(arg0 + 0x1E8, var_r4_2);
        func_ov089_02222c94();
        var_r4_2 += 1;
    } while (var_r4_2 < 7);
    func_ov089_02222c94(arg0 + 0x46C);
    func_ov089_02222c94(arg0 + 0x4C8);
}
