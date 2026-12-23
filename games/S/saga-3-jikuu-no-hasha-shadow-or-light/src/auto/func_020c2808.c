/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020ab278();                            /* extern */
extern M2C_UNK data_0212c364;

void *func_020c2808(void *arg0) {
    func_020ab278();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212c364;
    M2C_FIELD(arg0, s32 *, 0x384)  = -1;
    M2C_FIELD(arg0, s32 *, 0x388)  = -1;
    M2C_FIELD(arg0, s32 *, 0x38C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    return arg0;
}
