/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
extern M2C_UNK data_020b008c;
extern M2C_UNK data_020b00b0;

void *func_020380e0(void *arg0) {
    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b008c;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b00b0;
    func_02075f4c(0x1F92, 0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0xD4)  = 0;
    M2C_FIELD(arg0, s8 *, 0xD5)  = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    return arg0;
}
