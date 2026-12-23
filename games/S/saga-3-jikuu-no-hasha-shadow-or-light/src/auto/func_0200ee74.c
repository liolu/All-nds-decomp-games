/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0200ea94();                              /* extern */
s32 func_0200eaa0();                                /* extern */
s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */

s32 func_0200ee74(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02014438();
    temp_r0 = func_0200eaa0();
    if (temp_r0 != 0) {
        func_0201444c(temp_r4);
        return temp_r0;
    }
    M2C_FIELD(func_0200ea94(), s32 *, 0xC8) = arg0;
    func_0201444c(temp_r4);
    return 0;
}
