/* compiler: 1.2/base -O2,p */
#include "m2c.h"

M2C_UNK func_02029ce4(); /* extern */

void func_02045538(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x2484);
    if (temp_r2 != 0x1A) {
        func_02029ce4(arg0 + 0x27AC, 6, (temp_r2 * 2) + 1, 0x18, 2, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x2484) = arg1;
    temp_r1                        = M2C_FIELD(arg0, s32 *, 0x2484);
    if (temp_r1 == 0x1A) {
        return;
    }
    func_02029ce4(arg0 + 0x27AC, 6, (temp_r1 * 2) + 1, 0x18, 2, 1);
}
