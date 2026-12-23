/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02022ff4();                            /* extern */
M2C_UNK func_02023098();               /* extern */
extern M2C_UNK data_0210c600;

void *func_02022808(void *arg0) {
    s32 sp0;

    func_02022ff4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210c600;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0x7FFF;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 2;
    sp0                            = 0;
    func_02023098(arg0, &sp0);
    return arg0;
}
