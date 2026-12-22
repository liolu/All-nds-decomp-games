/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0206ccb4();                    /* extern */

void func_0209b04c(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                                                           = arg1 * 0x30;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x1E0) + temp_r1), s32 *, 0x14) = 1;
    func_0206ccb4(1, M2C_FIELD(arg0, s32 *, 0x1E0) + temp_r1 + 0x18);
}
