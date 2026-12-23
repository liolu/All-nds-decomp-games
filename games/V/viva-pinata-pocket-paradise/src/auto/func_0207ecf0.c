/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02087ca8();                      /* extern */
M2C_UNK func_020897d0();          /* extern */
extern M2C_UNK data_020b940c;

void *func_0207ecf0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b940c;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s16 *, 0x4C)   = 0;
    func_02087ca8(arg0 + 0x10);
    func_020897d0(0, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x54) = 0x2AA8F;
    return arg0;
}
