/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020645f4();                      /* extern */
M2C_UNK func_02064be0();           /* extern */
M2C_UNK func_02064c28();     /* extern */
s32 func_02080e80();                                /* extern */
s32 func_02080e88();                                /* extern */

void func_020137e0(void *arg0) {
    s32 *temp_r1;
    u8 var_r4;

    var_r4 = 2;
    if (func_02080e88() >= 6) {
        var_r4 = (func_02080e80() * 2) + 2;
    }
    temp_r1 = M2C_FIELD(arg0, s32 **, 4);
    if ((s32) ((s32) *temp_r1 >> 8) < 0x80) {
        var_r4 = 0;
    }
    func_02064c28(arg0, temp_r1, 1, 0x20);
    func_02064be0(arg0, M2C_FIELD(arg0, s32 **, 4), var_r4);
    func_020645f4(arg0);
}
