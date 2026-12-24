/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200185c();                             /* extern */
M2C_UNK func_0201c2b4();                      /* extern */
M2C_UNK func_02135370(); /* extern */
extern M2C_UNK data_02158c2c;
extern M2C_UNK data_021714a0;
extern M2C_UNK data_0217231c;
extern M2C_UNK func_0201b87c;

void *func_0201a6c0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158c2c;
    M2C_FIELD(arg0, s32 *, 8)      = -1;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    func_0201c2b4(arg0 + 0xE94);
    M2C_FIELD(arg0, s32 *, 0xEBC)          = -1;
    M2C_FIELD(arg0, s8 *, 0xEC0)           = 0;
    M2C_FIELD(arg0, s8 *, 0xEC1)           = 0;
    M2C_FIELD(&data_021714a0, s32 *, 0x48) = func_0200185c(0x1000);
    func_02135370(&data_0217231c, &func_0201b87c, 0, M2C_FIELD(&data_021714a0, s32 *, 0x48) + 0x1000, 0x1000, 0xA);
    return arg0;
}
