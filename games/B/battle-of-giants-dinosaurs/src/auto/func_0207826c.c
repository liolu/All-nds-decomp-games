/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020782c4();               /* extern */
extern M2C_UNK data_020b8610;

void *func_0207826c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8610;
    func_020782c4(M2C_FIELD(arg0, s32 *, 0x10), 0, 0);
    return arg0;
}
