/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039ae4();                      /* extern */
extern M2C_UNK data_0205eb68;

void *func_02039d84(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205eb68;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    func_02039ae4(arg0 + 0xC);
    return arg0;
}
