/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205d154();                            /* extern */
extern M2C_UNK data_020b65bc;

void *func_0205cde4(void *arg0) {
    func_0205d154();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b65bc;
    M2C_FIELD(arg0, s8 *, 0x9C)    = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0x85E;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0x1554;
    return arg0;
}
