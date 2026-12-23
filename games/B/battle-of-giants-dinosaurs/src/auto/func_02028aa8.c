/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02027f5c();                            /* extern */
extern M2C_UNK data_020b48b0;

void *func_02028aa8(void *arg0) {
    func_02027f5c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b48b0;
    M2C_FIELD(arg0, s32 *, 0xF0)   = 0;
    M2C_FIELD(arg0, s8 *, 0xF4)    = 0;
    return arg0;
}
