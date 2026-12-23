/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ac65c();                            /* extern */
extern M2C_UNK data_0212e294;

void *func_020610ec(void *arg0) {
    func_020ac65c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212e294;
    M2C_FIELD(arg0, s16 *, 0x10)   = -0xB;
    M2C_FIELD(arg0, s16 *, 0x12)   = -0xF;
    return arg0;
}
