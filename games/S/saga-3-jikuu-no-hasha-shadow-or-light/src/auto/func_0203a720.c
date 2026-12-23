/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02041534();                      /* extern */
M2C_UNK func_020415bc();                      /* extern */
M2C_UNK func_020416e4();                      /* extern */
extern M2C_UNK data_02111704;

void *func_0203a720(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02111704;
    M2C_FIELD(arg0, s32 *, 4)      = 1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_02041534(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_02041534(arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    func_020416e4(arg0 + 0x60);
    func_020415bc(arg0 + 0x70);
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    return arg0;
}
