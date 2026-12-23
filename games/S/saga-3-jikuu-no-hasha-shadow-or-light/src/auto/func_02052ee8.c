/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0205006c();            /* extern */
extern M2C_UNK data_021155e0;

void *func_02052ee8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021155e0;
    M2C_FIELD(arg0, s32 *, 4)      = -1;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    func_0205006c(arg0 + 0xA4, 0, 0x20);
    return arg0;
}
