/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206c7cc(); /* extern */
extern M2C_UNK data_020a9a30;

void *func_02046ac8(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a9a30;
    M2C_FIELD(arg0, void **, 4)    = arg1;
    M2C_FIELD(arg0, s8 *, 0xC)     = 1;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_0206c7cc(M2C_FIELD(arg0, s32 *, 8), arg2, arg3, arg4, arg5, arg6);
    return arg0;
}
