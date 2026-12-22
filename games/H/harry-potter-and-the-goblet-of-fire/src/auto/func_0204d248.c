/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
M2C_UNK func_0204c5ac();                      /* extern */
extern M2C_UNK data_020d2198;

void *func_0204d248(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d2198;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    func_02041804(arg0 + 0x18);
    func_0204c5ac(arg0);
    func_02039014(arg0);
    return arg0;
}
