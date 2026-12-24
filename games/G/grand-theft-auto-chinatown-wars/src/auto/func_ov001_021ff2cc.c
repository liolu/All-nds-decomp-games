/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_021ff89c();
void func_ov001_021ff7c0();
void func_ov001_021ff2cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s8 arg4, s8 arg5, s32 arg6) {
    M2C_FIELD(arg0, s16 *, 0)   = (s16) func_ov001_021ff89c(1);
    M2C_FIELD(arg0, s16 *, 2)   = 0;
    M2C_FIELD(arg0, s16 *, 4)   = 0;
    M2C_FIELD(arg0, s16 *, 6)   = (s16) func_ov001_021ff89c((s32) (u16) arg1);
    M2C_FIELD(arg0, s16 *, 8)   = 0;
    M2C_FIELD(arg0, s16 *, 0xA) = (s16) func_ov001_021ff89c((s32) (u16) arg2);
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) func_ov001_021ff89c((s32) (u16) arg3);
    M2C_FIELD(arg0, s8 *, 0xE)  = (s8) arg4;
    M2C_FIELD(arg0, s8 *, 0xF)  = (s8) arg5;
    func_ov001_021ff7c0(arg0 + 0x10, arg6, 8);
}
