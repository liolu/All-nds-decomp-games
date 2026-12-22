/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
M2C_UNK func_0206d618();                      /* extern */
extern M2C_UNK data_020d51d8;

void *func_02089f78(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d51d8;
    M2C_FIELD(arg0, s32 *, 0x98)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x84)   = 0;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    M2C_FIELD(arg0, s32 *, 0x8C)   = 0;
    func_02041804(arg0 + 0x128);
    func_02041804(arg0 + 0x120);
    func_02041804(arg0 + 0x118);
    func_02041804(arg0 + 0x110);
    func_02041804(arg0 + 0x108);
    func_02041804(arg0 + 0x100);
    func_02041804(arg0 + 0xD4);
    func_02041804(arg0 + 0xCC);
    func_02041804(arg0 + 0xC4);
    func_02041804(arg0 + 0xBC);
    func_02041804(arg0 + 0x7C);
    func_02041804(arg0 + 0x74);
    func_0206d618(arg0);
    func_02039014(arg0);
    return arg0;
}
