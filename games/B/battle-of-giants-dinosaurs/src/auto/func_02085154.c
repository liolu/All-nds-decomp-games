/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020850f4(); /* extern */
extern M2C_UNK data_020baa44;

void *func_02085154(void *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_020850f4(arg0, arg2, arg3, arg4, arg5, arg6);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020baa44;
    M2C_FIELD(arg0, s32 *, 0xB8)   = (s32) *arg1;
    return arg0;
}
