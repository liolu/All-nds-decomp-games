#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0200f028();                         /* extern */
M2C_UNK func_0205afbc();                         /* extern */
M2C_UNK func_02089344();                         /* extern */

s32 func_0200eb70(void *arg0) {
    s32 temp_r4;

    func_0200f028(arg0 + 0xA0);
    func_0205afbc(arg0 + 0x2C);
    if (M2C_FIELD(arg0, s16 *, 0xA) == 1) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_r4 != 0) {
            func_02089344(temp_r4);
            func_02004f18(temp_r4);
        }
    }
    return 1;
}
