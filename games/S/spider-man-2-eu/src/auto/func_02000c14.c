/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ffb968();                      /* extern */
s32 func_02000e0c();                             /* extern */
M2C_UNK func_0201eb0c();                 /* extern */

void func_02000c14(void *arg0) {
    u32 temp_r0;

    if (((u32) (M2C_FIELD(arg0, u8 *, 0x27C) << 0x1F) >> 0x1F) == 0) {
        temp_r0 = (u32) (M2C_FIELD(arg0, u8 *, 0x27D) << 0x19) >> 0x1F;
        if (temp_r0 != 0) {
            func_0201eb0c(func_02000e0c(temp_r0), arg0);
        }
    }
    func_01ffb968(arg0);
}
