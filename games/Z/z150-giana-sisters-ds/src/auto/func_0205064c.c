/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020503e4();                         /* extern */

void func_0205064c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    func_020503e4(arg2);
    temp_r0                      = arg0 + (arg1 * 8);
    M2C_FIELD(temp_r0, s32 *, 4) = arg2;
    M2C_FIELD(temp_r0, s32 *, 8) = arg3;
}
