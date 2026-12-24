/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov093_02222fa8();                   /* extern */
M2C_UNK func_ov093_02223500();                      /* extern */
M2C_UNK func_ov093_02223510();              /* extern */

void func_ov093_022234dc(s32 arg0) {
    s32 var_r4;

    func_ov093_02222fa8(arg0 + 0x1C);
    var_r4 = 0;
    do {
        func_ov093_02223510(arg0 + 0xE0, var_r4);
        func_ov093_02223500();
        var_r4 += 1;
    } while (var_r4 < 5);
}
