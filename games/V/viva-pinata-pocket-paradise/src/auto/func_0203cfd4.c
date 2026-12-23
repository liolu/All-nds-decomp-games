/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
extern M2C_UNK data_020b0774;
extern M2C_UNK data_020b0798;

void *func_0203cfd4(void *arg0) {
    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b0774;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b0798;
    func_02075f4c(0x1E82, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xC8) = 0x3000;
    return arg0;
}
