/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_0203abb4();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
extern M2C_UNK data_020d3cf8;
extern s32 data_020f550c;

void *func_020650b0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d3cf8;
    data_020f550c                  = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    func_02041804(arg0 + 0x24);
    func_0203abb4(arg0);
    func_02039014(arg0);
    return arg0;
}
