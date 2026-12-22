/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
M2C_UNK func_0206d618();                      /* extern */
extern M2C_UNK data_020d54fc;

void *func_02092f58(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d54fc;
    M2C_FIELD(arg0, s32 *, 0x58)   = 0;
    M2C_FIELD(arg0, s32 *, 0x54)   = 0;
    func_02041804(arg0 + 0x5C);
    func_0206d618(arg0);
    func_02039014(arg0);
    return arg0;
}
