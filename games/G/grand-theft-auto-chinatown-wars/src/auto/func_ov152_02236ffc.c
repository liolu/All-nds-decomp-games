/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s64 func_01ff8880();
void func_0200bf0c();
void func_0200c420();
void func_ov152_02236ffc(void *arg0, s32 arg1) {
    s32 sp0;
    s64 temp_ret;

    temp_ret = func_01ff8880((s64) (arg1 << 0xC) << 32, 0xBE000);
    sp0      = (s32) (temp_ret >> 0x14);
    func_0200bf0c(M2C_FIELD(arg0, s32 *, 0x94), &sp0);
    if (arg1 <= 1) {
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x94), 0);
        return;
    }
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x94), 1);
}
