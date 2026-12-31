#include "m2c.h"

void func_0205881c();
void func_02044bf4();
void func_02044b74(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4[3];

    if (arg2 == 0) {
        return;
    }
    func_0205881c(arg2, sp4);
    func_02044bf4(arg0, arg1, M2C_FIELD(sp4, s32 *, 0) >> 0xC, M2C_FIELD(sp4, s32 *, 4) >> 0xC, arg3);
}
