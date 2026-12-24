/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov093_02223510();              /* extern */
M2C_UNK func_ov093_022255d8();                   /* extern */
M2C_UNK func_ov093_022256b0();                      /* extern */
M2C_UNK func_ov093_022256cc();                      /* extern */

void func_ov093_0222559c(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;

    func_ov093_022255d8(arg0 + 0x1C);
    var_r4 = 0;
    do {
        func_ov093_02223510(arg0 + 0xE0, var_r4);
        func_ov093_022256b0();
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r4_2 = 0;
    do {
        func_ov093_02223510(arg0 + 0xE0, var_r4_2);
        func_ov093_022256cc();
        var_r4_2 += 1;
    } while (var_r4_2 < 5);
}
