/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201a0c8();                 /* extern */
M2C_UNK func_0201a208();                            /* extern */
s32 func_0201b928();                                /* extern */
M2C_UNK func_0201b93c();                         /* extern */
extern M2C_UNK data_02064970;

void func_0201a4d8(s32 arg0) {
    s32 temp_r6;
    void *temp_r4;

    temp_r6 = func_0201b928();
    temp_r4 = *M2C_FIELD(&data_02064970, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_0201a0c8(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_0201a208();
    func_0201b93c(temp_r6);
}
