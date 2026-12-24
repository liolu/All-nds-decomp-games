/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_02070c54();                 /* extern */
M2C_UNK func_02070cf0();       /* extern */
M2C_UNK func_02070d8c();       /* extern */

void func_02070928(void *arg0) {
    u32 var_r4;
    void *var_r5;

    var_r4                      = 0;
    M2C_FIELD(arg0, s8 *, 0xC7) = 0;
    M2C_FIELD(arg0, s8 *, 0xC8) = 0;
    var_r5                      = arg0 + 0x14;
    do {
        func_02070c54(var_r5, 0);
        func_02070d8c(var_r5, 0, 0, 0);
        func_02070cf0(var_r5, 0, 0, 0);
        var_r4 += 1;
        var_r5 += 0x14;
    } while (var_r4 < 6U);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0xE0), 0);
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
    }
}
