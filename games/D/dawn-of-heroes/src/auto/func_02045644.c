/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007d2c();  /* extern */
s32 func_0204560c();                             /* extern */
M2C_UNK func_02045610();                 /* extern */
extern M2C_UNK data_020a22f4;
extern s32 data_020c17d8;

void *func_02045644(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a22f4;
    func_02045610(arg0 + 4, func_0204560c(data_020c17d8));
    func_02007d2c(arg0 + 0x1C, arg2, arg3, arg4, arg5);
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s32 *, 0x48) = arg6;
    return arg0;
}
