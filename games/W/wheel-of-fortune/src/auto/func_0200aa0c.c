/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_0200ae18();            /* extern */
extern M2C_UNK data_020da264;

void *func_0200aa0c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020da264;
    func_0200ae18(arg0, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x50));
    func_02008000(arg0);
    return arg0;
}
