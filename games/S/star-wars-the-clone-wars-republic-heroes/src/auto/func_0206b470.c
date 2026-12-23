/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02058f14();                      /* extern */
M2C_UNK func_02058f24();                      /* extern */
extern M2C_UNK data_020bc258;
extern M2C_UNK func_0206b4ec;
extern M2C_UNK func_0206b4f8;

void *func_0206b470(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020bc258;
    M2C_FIELD(arg0, s8 *, 4)          = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0206b4ec;
    M2C_FIELD(arg0, void **, 0xC)     = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_0206b4f8;
    M2C_FIELD(arg0, void **, 0x18)    = arg0;
    func_02058f14(arg0 + 8);
    func_02058f24(arg0 + 0x14);
    return arg0;
}
