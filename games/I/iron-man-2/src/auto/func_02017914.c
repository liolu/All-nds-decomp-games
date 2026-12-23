/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018100();                            /* extern */
M2C_UNK func_020181a4();               /* extern */
extern M2C_UNK data_02180d5c;

void *func_02017914(void *arg0) {
    s32 sp0;

    func_02018100();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02180d5c;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0x7FFF;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 2;
    sp0                            = 0;
    func_020181a4(arg0, &sp0);
    return arg0;
}
