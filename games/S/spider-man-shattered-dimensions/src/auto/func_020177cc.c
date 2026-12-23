/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02017d18();                            /* extern */
M2C_UNK func_02017db4();               /* extern */
extern M2C_UNK data_021279d8;

void *func_020177cc(void *arg0) {
    s32 sp0;

    func_02017d18();
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021279d8;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0x7FFF;
    M2C_FIELD(arg0, s32 *, 0x18)   = 2;
    sp0                            = 0;
    func_02017db4(arg0, &sp0);
    return arg0;
}
