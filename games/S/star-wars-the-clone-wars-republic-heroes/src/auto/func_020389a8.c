/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02077a64();                            /* extern */
extern M2C_UNK data_020a5f14;

void *func_020389a8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02077a64();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a5f14;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg3;
    return arg0;
}
