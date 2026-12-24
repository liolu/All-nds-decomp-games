/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020aa7d4();
void func_020aa588();
void *func_020aa8d0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    func_020aa7d4((s32) arg0, (s32) arg1);
    func_020aa588((s32) arg0, (s32) arg1);
    return arg0;
}
