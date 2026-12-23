/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020704c0();                            /* extern */
M2C_UNK func_02071a64();                      /* extern */
extern M2C_UNK data_020ab828;

void *func_020717ec(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020704c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ab828;
    M2C_FIELD(arg0, s32 *, 0x9C)   = arg3;
    func_02071a64(arg0);
    return arg0;
}
