/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203ae88();                            /* extern */
extern M2C_UNK data_0205ee34;

void *func_0203afb8(void *arg0) {
    func_0203ae88();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205ee34;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 3;
    return arg0;
}
