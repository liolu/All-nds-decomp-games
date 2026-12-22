/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
M2C_UNK func_0206d618();                      /* extern */
extern M2C_UNK data_020d5d7c;

void *func_020a7b3c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d5d7c;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xAC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xE8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xEC)   = 0;
    func_02041804(arg0 + 0xE0);
    func_02041804(arg0 + 0xD8);
    func_02041804(arg0 + 0xD0);
    func_02041804(arg0 + 0xC8);
    func_02041804(arg0 + 0xB0);
    func_0206d618(arg0);
    func_02039014(arg0);
    return arg0;
}
