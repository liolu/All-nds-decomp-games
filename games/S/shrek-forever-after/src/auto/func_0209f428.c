/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02022ff4();                            /* extern */
M2C_UNK func_02023098();               /* extern */
extern M2C_UNK data_0211c9d4;

void *func_0209f428(void *arg0, s32 *arg1, s32 *arg2) {
    s32 sp0;

    func_02022ff4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211c9d4;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 1;
    M2C_FIELD(arg0, s16 *, 0x12)   = -1;
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 0x18)   = (s32) *arg2;
    sp0                            = 0;
    func_02023098(arg0, &sp0);
    return arg0;
}
