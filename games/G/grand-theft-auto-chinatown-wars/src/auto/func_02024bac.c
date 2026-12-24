/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff3bc();
void func_02071988();
void func_02024bac(s32 arg0, void *arg1) {
    s32 sp0[3];

    if (func_01fff3bc(arg0 + 0x30) == 0) {
        M2C_FIELD(arg1, s32 *, 0) = 0;
        M2C_FIELD(arg1, s32 *, 4) = 0;
        M2C_FIELD(arg1, s32 *, 8) = 0;
        return;
    }
    func_02071988((s32) sp0, arg0 + 0x30, 0, -1);
    M2C_FIELD(arg1, s32 *, 0) = (*(s32 *) sp0);
    M2C_FIELD(arg1, s32 *, 4) = M2C_FIELD(sp0, s32 *, 4);
    M2C_FIELD(arg1, s32 *, 8) = M2C_FIELD(sp0, s32 *, 8);
}
