/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001c54();
void func_020b785c();
void func_ov058_02228bb4(void *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9,
                         s32 argA, u8 argB) {
    func_02001c54(arg0 + 0xBC, arg1);
    M2C_FIELD(arg0, s32 *, 0xC8) = arg2;
    M2C_FIELD(arg0, s8 *, 0xCC)  = arg3;
    M2C_FIELD(arg0, s32 *, 0xD0) = arg4;
    M2C_FIELD(arg0, s32 *, 0xD4) = arg5;
    M2C_FIELD(arg0, s32 *, 0xD8) = arg6;
    M2C_FIELD(arg0, s32 *, 0xDC) = arg7;
    func_020b785c((s32) (arg0 + 0xE0), arg8);
    M2C_FIELD(arg0, s32 *, 0xE8) = arg9;
    M2C_FIELD(arg0, s32 *, 0xEC) = argA;
    M2C_FIELD(arg0, u8 *, 0xF0)  = (u8) argB;
}
