/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000fb4();                      /* extern */
extern M2C_UNK data_020b7280;

void *func_02062d0c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7280;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = -1;
    M2C_FIELD(arg0, s32 *, 0x14)   = -1;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    func_02000fb4(arg0 + 0x1C);
    func_02000fb4(arg0 + 0x24);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x30)  = 0;
    return arg0;
}
