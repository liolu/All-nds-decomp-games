/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205a024();                                /* extern */
M2C_UNK func_0209e8c8();                    /* extern */
extern M2C_UNK data_020b61b4;

void *func_02059744(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b61b4;
    func_0209e8c8(func_0205a024() + 0x118, M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
