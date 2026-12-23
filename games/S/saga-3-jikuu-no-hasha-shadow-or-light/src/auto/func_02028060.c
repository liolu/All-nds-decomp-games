/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202721c();                            /* extern */
extern M2C_UNK data_0210f600;

void *func_02028060(void *arg0) {
    func_0202721c();
    M2C_FIELD(arg0, s32 *, 0x7C)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210f600;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(arg0, s32 *, 0x84)   = 0;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    M2C_FIELD(arg0, s32 *, 0x78)   = 0;
    return arg0;
}
