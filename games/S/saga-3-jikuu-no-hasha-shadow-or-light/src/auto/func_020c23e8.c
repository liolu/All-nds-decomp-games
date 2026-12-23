/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020ab278();                            /* extern */
extern M2C_UNK data_0212bd10;

void *func_020c23e8(void *arg0) {
    func_020ab278();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212bd10;
    M2C_FIELD(arg0, s32 *, 0x384)  = 0;
    M2C_FIELD(arg0, s32 *, 0x388)  = 0;
    M2C_FIELD(arg0, s32 *, 0x38C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x390)   = 1;
    M2C_FIELD(arg0, s32 *, 0x394)  = 0;
    M2C_FIELD(arg0, s32 *, 0x398)  = 0;
    M2C_FIELD(arg0, s8 *, 0x39C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x39D)   = 0;
    M2C_FIELD(arg0, s8 *, 0x39E)   = 1;
    M2C_FIELD(arg0, s32 *, 0x3A0)  = -1;
    M2C_FIELD(arg0, s32 *, 0x3A4)  = 0;
    return arg0;
}
