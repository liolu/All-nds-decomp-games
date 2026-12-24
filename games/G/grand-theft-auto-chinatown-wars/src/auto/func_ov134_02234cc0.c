/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054564();                 /* extern */
extern M2C_UNK data_ov134_02235528;

void *func_ov134_02234cc0(void *arg0) {
    func_02054564(arg0, 3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov134_02235528;
    M2C_FIELD(arg0, s8 *, 0xA0)    = 0x4F;
    M2C_FIELD(arg0, s32 *, 0xB4)   = 0;
    M2C_FIELD(arg0, s8 *, 0xB8)    = 0;
    M2C_FIELD(arg0, s8 *, 0xB9)    = 0;
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0;
    M2C_FIELD(arg0, s8 *, 0xC0)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC4)   = 0;
    return arg0;
}
