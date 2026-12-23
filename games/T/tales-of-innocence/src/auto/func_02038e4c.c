/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_02018a9c();                          /* extern */
M2C_UNK func_02038b30();                            /* extern */

void func_02038e4c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    void **temp_r0;

    func_02038b30();
    temp_r0 = func_02018a9c(M2C_FIELD(arg0, s32 *, 0xA8));
    if (M2C_FIELD(arg0, s32 *, 0xA0) != 0) {
        var_r2 = 6;
    } else {
        var_r2 = 7;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32, s32), 0x14)(temp_r0, (arg1 + 7) << 0xC, (arg2 + var_r2) << 0xC, 0);
}
