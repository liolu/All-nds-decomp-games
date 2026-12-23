/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204b774();                            /* extern */
extern M2C_UNK data_0212092c;

void *func_02080fb4(void *arg0) {
    func_0204b774();
    M2C_FIELD(arg0, s32 *, 0x78)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212092c;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(arg0, s32 *, 0x84)   = 0;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    M2C_FIELD(arg0, s32 *, 0x7C)   = 0;
    return arg0;
}
