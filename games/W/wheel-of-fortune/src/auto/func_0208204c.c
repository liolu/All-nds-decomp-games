/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204269c();                 /* extern */
extern M2C_UNK data_020e1d64;

void func_0208204c(void *arg0, void *arg1) {
    void *temp_r4;

    temp_r4                        = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e1d64;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(arg1, s32 *, 0);
    func_0204269c(temp_r4 + 4, arg1 + 4);
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(temp_r4, u8 *, 0x14)  = (u8) M2C_FIELD(arg1, u8 *, 0x14);
}
