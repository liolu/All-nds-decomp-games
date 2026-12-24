/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054564();                 /* extern */
extern M2C_UNK data_ov174_02235a08;

void *func_ov174_022354c8(void *arg0) {
    func_02054564(arg0, 0x3A);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov174_02235a08;
    M2C_FIELD(arg0, s8 *, 0xA0)    = 0x4F;
    M2C_FIELD(arg0, s8 *, 0xA1)    = 0;
    M2C_FIELD(arg0, s8 *, 0xA2)    = 0;
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC0)   = 0;
    M2C_FIELD(arg0, s8 *, 0xC4)    = 1;
    return arg0;
}
