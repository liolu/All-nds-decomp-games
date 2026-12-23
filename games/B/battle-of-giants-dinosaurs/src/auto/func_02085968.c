/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020019c8();                 /* extern */
M2C_UNK func_020850f4(); /* extern */
extern M2C_UNK data_020babf0;

void *func_02085968(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_020850f4(arg0, arg2, arg3, arg4, arg5, arg6);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020babf0;
    func_020019c8(arg0 + 0xB8, arg1);
    M2C_FIELD(arg0, s32 *, 0xC4) = 0x1000;
    return arg0;
}
