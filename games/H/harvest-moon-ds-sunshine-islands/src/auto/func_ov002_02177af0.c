#include "m2c.h"

s32 func_020358ec();                /* extern */
M2C_UNK func_ov002_021742d0();           /* extern */
M2C_UNK func_ov002_02174300();                /* extern */

void func_ov002_02177af0(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, u8 *, 0x28) == 1) {
        var_r1 = 0xF;
    } else {
        var_r1 = func_020358ec(3, 5) * 0x1E;
    }
    func_ov002_021742d0(arg0, var_r1);
    func_ov002_02174300(arg0);
}
