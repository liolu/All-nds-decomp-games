/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054564();                 /* extern */
extern M2C_UNK data_ov175_02235f48;

void *func_ov175_022354c8(void *arg0) {
    func_02054564(arg0, 0x3B);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov175_02235f48;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB4)   = 0;
    M2C_FIELD(arg0, s8 *, 0xB8)    = 1;
    M2C_FIELD(arg0, s8 *, 0xB9)    = 0x4F;
    M2C_FIELD(arg0, s8 *, 0xC0)    = 0;
    M2C_FIELD(arg0, s8 *, 0xC1)    = 0;
    M2C_FIELD(arg0, s32 *, 0xE8)   = 0;
    M2C_FIELD(arg0, s8 *, 0xEC)    = 0;
    M2C_FIELD(arg0, s8 *, 0xED)    = 0;
    return arg0;
}
