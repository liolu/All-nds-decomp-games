/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
M2C_UNK func_0202f86c();                         /* extern */
M2C_UNK func_02031798();                         /* extern */
M2C_UNK func_02031a80();                         /* extern */

void func_0201daf8(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_0202b6e4();
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 == 0) {
        return;
    }
    func_02031a80(temp_r0 + 0x10);
    func_02031798(M2C_FIELD(arg0, s32 *, 4) + 0x10);
    func_0202f86c(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
