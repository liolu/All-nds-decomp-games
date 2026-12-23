/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
extern M2C_UNK data_020b0378;
extern M2C_UNK data_020b039c;

void *func_0203a2dc(void *arg0) {
    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b0378;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b039c;
    func_02075f4c(0x2B9B, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xC8) = 7;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s16 *, 0xEC) = 0;
    return arg0;
}
