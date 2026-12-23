/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020387f0();                            /* extern */
extern M2C_UNK data_0205e8f0;

void *func_02038610(void *arg0) {
    func_020387f0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205e8f0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    return arg0;
}
