/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02025c0c();                      /* extern */
M2C_UNK func_02053590();                         /* extern */
M2C_UNK func_020537c8();                         /* extern */

void func_02025688(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x6C);
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_02053590(temp_r4);
        func_020537c8(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    func_02025c0c(arg0);
}
