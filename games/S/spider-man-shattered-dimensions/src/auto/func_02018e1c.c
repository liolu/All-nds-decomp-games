/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02017d18();                            /* extern */
M2C_UNK func_02017db4();               /* extern */
M2C_UNK func_0203a05c();                 /* extern */
extern M2C_UNK data_02127c7c;

void *func_02018e1c(void *arg0, s32 arg1) {
    s32 sp0;

    func_02017d18();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02127c7c;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_0203a05c(arg0 + 0x18, arg1);
    sp0 = 0;
    func_02017db4(arg0, &sp0);
    return arg0;
}
