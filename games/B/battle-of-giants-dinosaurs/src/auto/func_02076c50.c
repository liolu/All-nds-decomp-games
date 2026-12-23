/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02076bc8();       /* extern */
extern M2C_UNK data_020b84dc;

void *func_02076c50(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02076bc8(arg0, arg2, arg3, arg4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b84dc;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    return arg0;
}
