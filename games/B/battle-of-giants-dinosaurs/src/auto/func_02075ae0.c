/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206b6b8();                      /* extern */
extern M2C_UNK data_020b82c0;

void *func_02075ae0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b82c0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s16 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0;
    func_0206b6b8(arg0 + 0x1C);
    return arg0;
}
