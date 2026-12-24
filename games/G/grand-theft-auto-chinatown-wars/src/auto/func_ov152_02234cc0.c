/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053420();
void func_02053600();
extern M2C_UNK data_ov152_0223a554;

s32 func_ov152_02234cc0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_02053420(arg0, arg1, arg2, arg3, /* extra? */ arg4, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov152_0223a554;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    M2C_FIELD(arg0, s32 *, 0x8C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x90)   = 0;
    func_02053600(arg0, arg5, arg6);
    return arg0;
}
