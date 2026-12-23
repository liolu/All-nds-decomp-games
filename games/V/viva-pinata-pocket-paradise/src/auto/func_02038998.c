/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
extern M2C_UNK data_020b0158;
extern M2C_UNK data_020b017c;

void *func_02038998(void *arg0) {
    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b0158;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b017c;
    func_02075f4c(0x1F97, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    return arg0;
}
