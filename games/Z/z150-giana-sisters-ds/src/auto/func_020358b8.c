/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020396ec();                      /* extern */
M2C_UNK func_02039704();                         /* extern */
extern M2C_UNK data_0205e644;

void *func_020358b8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205e644;
    func_02039704(M2C_FIELD(arg0, s32 *, 8));
    func_020396ec(arg0);
    return arg0;
}
