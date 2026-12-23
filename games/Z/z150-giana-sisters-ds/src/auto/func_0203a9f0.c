/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203ae88();                            /* extern */
extern M2C_UNK data_0205ed88;

void *func_0203a9f0(void *arg0) {
    func_0203ae88();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205ed88;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    return arg0;
}
