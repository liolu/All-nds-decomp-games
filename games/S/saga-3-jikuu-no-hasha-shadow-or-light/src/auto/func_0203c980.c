/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0203bc18();                            /* extern */
extern M2C_UNK data_02111810;

void *func_0203c980(void *arg0) {
    func_0203bc18();
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02111810;
    M2C_FIELD(arg0, s16 *, 0x50)   = 0;
    M2C_FIELD(arg0, s8 *, 0x64)    = 0;
    M2C_FIELD(arg0, s32 *, 0x54)   = 0;
    M2C_FIELD(arg0, s32 *, 0x58)   = 0;
    M2C_FIELD(arg0, s32 *, 0x5C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x60)   = 0;
    M2C_FIELD(arg0, s32 *, 0x68)   = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    return arg0;
}
