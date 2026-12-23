/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207a9b8(); /* extern */
extern M2C_UNK data_020ac130;

void *func_0207d420(void *arg0, M2C_UNK arg1, s32 arg2, void *arg3, s32 arg4) {
    func_0207a9b8(arg0, arg1, M2C_FIELD(arg3, s32 *, 0), arg2, M2C_FIELD(arg3, s32 *, 4), arg4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ac130;
    M2C_FIELD(arg0, void **, 0xE0) = arg3;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    return arg0;
}
