/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020526e8();                            /* extern */
M2C_UNK func_02053590();                         /* extern */
M2C_UNK func_020537c8();                         /* extern */

void func_0202624c(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
        return;
    }
    func_020526e8();
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x64);
    if (temp_r4 != 0) {
        func_02053590(temp_r4);
        func_020537c8(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
}
