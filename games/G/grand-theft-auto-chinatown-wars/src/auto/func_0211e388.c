/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211e004();
void func_0211dc00();
s32 func_0211f28c();
s32 func_0211d4cc();
s32 func_0211e388(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r1 != 1) {
        if (func_0211e004((s32) arg0) != 0) {
            return 1;
        }
        return 0;
    }
    func_0211dc00((s32) arg0, temp_r1, arg2, arg3);
    if (func_0211f28c((s32) arg0) == 0) {
        return 0;
    }
    if (func_0211d4cc((s32) arg0, 2, arg1, arg2) != 0) {
        return 1;
    }
    return 0;
}
