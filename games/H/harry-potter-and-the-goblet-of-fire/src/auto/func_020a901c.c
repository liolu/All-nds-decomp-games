/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
M2C_UNK func_0206d618();                      /* extern */
extern M2C_UNK data_020d5e80;

void *func_020a901c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d5e80;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(arg0, s32 *, 0x84)   = 0;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    func_02041804(arg0 + 0x94);
    func_02041804(arg0 + 0x8C);
    func_02041804(arg0 + 0x5C);
    func_02041804(arg0 + 0x54);
    func_0206d618(arg0);
    func_02039014(arg0);
    return arg0;
}
