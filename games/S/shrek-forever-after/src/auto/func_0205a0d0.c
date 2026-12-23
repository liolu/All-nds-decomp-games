/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_0214f6ac();                      /* extern */
extern M2C_UNK data_0210f894;
extern M2C_UNK data_0210f8b4;

void *func_0205a0d0(void *arg0) {
    func_ov000_0214f6ac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210f894;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0210f8b4;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    return arg0;
}
