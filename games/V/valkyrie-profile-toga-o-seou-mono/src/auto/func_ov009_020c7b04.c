/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02005a7c();
void func_02003368();
void func_020033bc();
void func_ov009_020c7b04(void *arg0, s32 arg1, s32 arg2, s16 arg3, u16 arg4, s32 arg5) {
    s32 sp0[1];
    s32 temp_r4;

    M2C_FIELD(sp0, s16 *, 0)     = arg3;
    M2C_FIELD(sp0, u16 *, 2)     = arg4;
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    temp_r4                      = (arg2 * 2) + (arg1 << 5);
    func_02005a7c(sp0, 4, arg2, arg3);
    if (arg5 == 0) {
        func_02003368(sp0, temp_r4, 4);
        return;
    } else if (arg5 == 1) {
        func_020033bc(sp0, temp_r4, 4);
        return;
    }
}
