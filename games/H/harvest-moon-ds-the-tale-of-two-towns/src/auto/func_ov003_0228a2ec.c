/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_022884c0();                      /* extern */
M2C_UNK func_ov003_022884e8(); /* extern */
M2C_UNK func_ov003_02288548();                      /* extern */
M2C_UNK func_ov003_02288594();                      /* extern */
s32 func_ov003_02289f70(); /* extern */

s32 func_ov003_0228a2ec(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;

    if (arg1 == 0) {
        return -1;
    }
    func_ov003_02288548();
    func_ov003_022884c0();
    func_ov003_022884e8(0, 0x35, arg1);
    temp_r4 = func_ov003_02289f70(arg0, 1, arg2, 0, 0);
    func_ov003_02288594();
    return temp_r4;
}
