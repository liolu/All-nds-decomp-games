/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
s32 func_02056074();                             /* extern */

void func_ov172_02236024(void *arg0) {
    u32 var_r4;
    void *var_r5;

    var_r4                      = 0;
    M2C_FIELD(arg0, s8 *, 0xA5) = 0;
    var_r5                      = arg0;
    do {
        func_0200c420(M2C_FIELD(var_r5, s32 *, 0xCC), 0);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 2U);
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    func_0200c420(func_02056074(M2C_FIELD(arg0, s32 *, 0x100)), 0);
}
