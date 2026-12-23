/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200ae18();            /* extern */
extern M2C_UNK data_020da264;

void *func_0200a9f4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020da264;
    func_0200ae18(arg0, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x50));
    return arg0;
}
