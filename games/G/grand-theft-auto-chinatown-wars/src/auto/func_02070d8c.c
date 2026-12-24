/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c3ac();
void func_0200c384();
void func_02070d8c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 var_r1;

    if ((arg1 != 0) && (M2C_FIELD(arg0, u8 *, 0xC) != 0)) {
        if (arg3 != 0) {
            var_r1 = -1;
        } else {
            var_r1 = 0x2D;
        }
        M2C_FIELD(arg0, s16 *, 0x10) = var_r1;
        if (arg2 != 0) {
            func_0200c3ac(M2C_FIELD(arg0, s32 *, 8), arg2);
            return;
        }
        func_0200c384(M2C_FIELD(arg0, s32 *, 8), 1);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    func_0200c384(M2C_FIELD(arg0, s32 *, 8), 0);
}
