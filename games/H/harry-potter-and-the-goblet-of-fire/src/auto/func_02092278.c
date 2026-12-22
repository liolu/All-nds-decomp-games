/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
M2C_UNK func_0206d618();                      /* extern */
extern M2C_UNK data_020d547c;

void *func_02092278(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d547c;
    M2C_FIELD(arg0, s32 *, 0x94)   = 0;
    M2C_FIELD(arg0, s32 *, 0x98)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9C)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    func_02041804(arg0 + 0x8C);
    func_02041804(arg0 + 0x84);
    func_02041804(arg0 + 0x7C);
    func_02041804(arg0 + 0x74);
    func_0206d618(arg0);
    func_02039014(arg0);
    return arg0;
}
