/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02077cec();              /* extern */
s32 func_02078eb0();                          /* extern */

void func_02078ed0(void *arg0, void *arg1) {
    s32 var_r0;

    if ((8 & M2C_FIELD(arg1, s32 *, 0x1C)) == 8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = func_02078eb0(arg0);
    }
    func_02077cec(arg0 + 0x30, arg1);
}
