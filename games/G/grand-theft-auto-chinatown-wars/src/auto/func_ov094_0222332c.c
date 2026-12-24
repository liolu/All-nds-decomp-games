/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b7848();
void func_ov094_02223370();
void func_02016c74();
s32 func_ov094_0222332c(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > 0) {
        var_r5 = arg0 + 0x1C;
        do {
            func_020b7848((s32) sp0, arg0 + 0x2CC);
            func_ov094_02223370(var_r5, (s32) sp0);
            func_02016c74((s32) sp0);
            var_r4 += 1;
            var_r5 += 0x38;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x2C8));
    }
    return M2C_FIELD(arg0, s32 *, 0x2C8);
}
