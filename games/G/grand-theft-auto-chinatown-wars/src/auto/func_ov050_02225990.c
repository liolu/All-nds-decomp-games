/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                                /* extern */
M2C_UNK func_ov050_02225654();              /* extern */
M2C_UNK func_ov050_022258c8();                   /* extern */
M2C_UNK func_ov050_02225910();              /* extern */

void func_ov050_02225990(s32 arg0) {
    func_ov050_02225910(arg0, 1);
    func_ov050_02225654(arg0 + 0x1C, 2);
    if (func_020a74d8() == 0) {
        func_ov050_022258c8(arg0);
    }
}
