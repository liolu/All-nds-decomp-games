/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000fb4();                      /* extern */
extern M2C_UNK data_020b143c;
extern M2C_UNK data_020b145c;

void *func_02010c78(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b143c;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    func_02000fb4(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 8)      = 0x80000;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0x60000;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b145c;
    M2C_FIELD(arg0, s8 *, 0x10)    = 1;
    return arg0;
}
