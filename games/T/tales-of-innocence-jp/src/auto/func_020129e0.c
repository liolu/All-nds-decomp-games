/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020143b0();                            /* extern */
extern M2C_UNK data_020801d0;

void *func_020129e0(void *arg0) {
    func_020143b0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020801d0;
    M2C_FIELD(arg0, s16 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    return arg0;
}
