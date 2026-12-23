/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020704c0();                            /* extern */
M2C_UNK func_02078da0();         /* extern */
extern M2C_UNK data_020ab790;

void *func_02070980(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    func_020704c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ab790;
    M2C_FIELD(arg0, s32 *, 0x9C)   = 0x64000;
    func_02078da0(arg0 + 0xA0, M2C_FIELD(arg3, s32 *, 0x14), arg3 + 0x18);
    M2C_FIELD(arg0, void **, 0xC4) = arg3;
    return arg0;
}
