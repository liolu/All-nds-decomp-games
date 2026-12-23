/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02038d44();                            /* extern */
extern M2C_UNK data_02110d88;

void *func_0203774c(void *arg0) {
    func_02038d44();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02110d88;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    return arg0;
}
