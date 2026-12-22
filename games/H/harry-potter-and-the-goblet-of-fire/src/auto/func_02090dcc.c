/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
M2C_UNK func_0206d618();                      /* extern */
extern M2C_UNK data_020d53cc;

void *func_02090dcc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d53cc;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xDC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xCC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD0)   = 0;
    func_02041804(arg0 + 0xC4);
    func_02041804(arg0 + 0xBC);
    func_02041804(arg0 + 0xB4);
    func_02041804(arg0 + 0x9C);
    func_02041804(arg0 + 0x94);
    func_02041804(arg0 + 0x8C);
    func_0206d618(arg0);
    func_02039014(arg0);
    return arg0;
}
