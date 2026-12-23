/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02038754();                            /* extern */
extern M2C_UNK data_0205e798;

void *func_02038380(void *arg0) {
    func_02038754();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205e798;
    M2C_FIELD(arg0, s8 *, 6)       = 0;
    return arg0;
}
