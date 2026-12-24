/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov110_022224fc();                       /* extern */
M2C_UNK func_ov110_02222890();                /* extern */

void func_ov110_02222d88(void *arg0) {
    s32 var_r0;

    if (func_ov110_022224fc(arg0 + 0xF4) != 0) {
        var_r0 = 3;
    } else {
        var_r0 = 2;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r0;
    func_ov110_02222890(arg0);
}
