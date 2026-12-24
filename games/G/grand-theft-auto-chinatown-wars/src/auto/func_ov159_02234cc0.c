/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054564();                 /* extern */
extern M2C_UNK data_ov159_02235894;

void *func_ov159_02234cc0(void *arg0) {
    func_02054564(arg0, 0x35);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov159_02235894;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xAC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB0)   = 0;
    M2C_FIELD(arg0, s16 *, 0xB4)   = 0;
    M2C_FIELD(arg0, s16 *, 0xB6)   = 0;
    M2C_FIELD(arg0, s16 *, 0xB8)   = 1;
    M2C_FIELD(arg0, s8 *, 0xBA)    = 0;
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC0)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xC4)   = 0;
    M2C_FIELD(arg0, s8 *, 0xC8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xCC)   = 0;
    M2C_FIELD(arg0, s8 *, 0xD0)    = 0;
    return arg0;
}
