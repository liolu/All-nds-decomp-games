/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02038b28();                      /* extern */
M2C_UNK func_020396ec();                      /* extern */
M2C_UNK func_02039704();                         /* extern */
extern M2C_UNK data_0205e99c;

void *func_0203888c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205e99c;
    func_02039704(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_02038b28(arg0);
    func_020396ec(arg0);
    return arg0;
}
