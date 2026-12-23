/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0205006c();            /* extern */
M2C_UNK func_0207fb5c();                            /* extern */
extern M2C_UNK data_0211efc4;

void *func_0207ec00(void *arg0) {
    func_0207fb5c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211efc4;
    M2C_FIELD(arg0, s8 *, 0x74)    = 0;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(arg0, s32 *, 0x84)   = 0;
    M2C_FIELD(arg0, s32 *, 0x88)   = -1;
    M2C_FIELD(arg0, s32 *, 0x8C)   = -1;
    M2C_FIELD(arg0, s32 *, 0x7C)   = -1;
    M2C_FIELD(arg0, s32 *, 0x78)   = 0;
    func_0205006c(arg0 + 0x90, 0, 0x18);
    return arg0;
}
