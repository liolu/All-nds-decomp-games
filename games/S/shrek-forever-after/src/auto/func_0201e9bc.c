/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201ea34();                      /* extern */
M2C_UNK func_020232b0();                            /* extern */
extern M2C_UNK data_0210c3c4;

void *func_0201e9bc(void *arg0) {
    func_020232b0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210c3c4;
    M2C_FIELD(arg0, s32 *, 0x64)   = 0;
    M2C_FIELD(arg0, s32 *, 0x68)   = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    func_0201ea34(arg0);
    return arg0;
}
