/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001c54();
void func_020abc28();
void func_ov108_02227af4(void *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7) {
    func_02001c54(arg0 + 0xBC, arg1);
    M2C_FIELD(arg0, s32 *, 0xC8) = arg2;
    M2C_FIELD(arg0, s8 *, 0xCC)  = arg3;
    M2C_FIELD(arg0, s32 *, 0xD0) = arg4;
    M2C_FIELD(arg0, s32 *, 0xD4) = arg5;
    func_020abc28((s32) (arg0 + 0xD8), arg6);
    M2C_FIELD(arg0, u8 *, 0xE0) = (u8) arg7;
}
