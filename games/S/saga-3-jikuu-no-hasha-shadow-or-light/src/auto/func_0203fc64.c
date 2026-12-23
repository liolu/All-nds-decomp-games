/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204cecc();                            /* extern */
M2C_UNK func_0205006c();            /* extern */
extern M2C_UNK data_02112000;

void *func_0203fc64(void *arg0) {
    func_0204cecc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02112000;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x60)   = 0;
    func_0205006c(arg0 + 0x30, 0, 0x30);
    return arg0;
}
