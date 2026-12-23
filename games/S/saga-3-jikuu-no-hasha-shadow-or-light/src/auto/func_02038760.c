/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0203874c();                      /* extern */
extern M2C_UNK data_021110b4;

void *func_02038760(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021110b4;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    func_0203874c(arg0 + 0x14);
    return arg0;
}
