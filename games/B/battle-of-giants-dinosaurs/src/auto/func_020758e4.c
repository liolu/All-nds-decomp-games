/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02075920();               /* extern */
extern M2C_UNK data_020b8248;

void *func_020758e4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8248;
    func_02075920(M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    return arg0;
}
