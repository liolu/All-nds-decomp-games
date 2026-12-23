/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018100();                            /* extern */
M2C_UNK func_020181a4();               /* extern */
M2C_UNK func_0203feb8();                 /* extern */
extern M2C_UNK data_0219998c;

void *func_020ffb14(void *arg0, s32 arg1) {
    s32 sp0;

    func_02018100();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219998c;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_0203feb8(arg0 + 0x18, arg1);
    sp0 = 0;
    func_020181a4(arg0, &sp0);
    return arg0;
}
