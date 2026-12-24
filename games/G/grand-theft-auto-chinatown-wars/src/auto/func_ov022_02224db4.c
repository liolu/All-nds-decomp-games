/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();                         /* extern */
M2C_UNK func_020ad598();                 /* extern */

void func_ov022_02224db4(void *arg0) {
    s32 var_r1;

    func_02001960(arg0 + 0x80);
    if (M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (0x80 & var_r1) {
        func_020ad598(arg0 + 0x1C, 3);
    }
}
