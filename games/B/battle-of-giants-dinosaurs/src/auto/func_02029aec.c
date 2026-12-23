/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020640c0();                            /* extern */
extern M2C_UNK data_020b4bd4;

void *func_02029aec(void *arg0) {
    func_020640c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b4bd4;
    M2C_FIELD(arg0, s32 *, 0x60)   = 0;
    return arg0;
}
