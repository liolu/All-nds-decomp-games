/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203a05c();                 /* extern */
extern M2C_UNK data_02139604;

void func_020ea55c(void *arg0, void *arg1) {
    void *temp_r4;

    temp_r4                        = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02139604;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(arg1, s32 *, 0);
    func_0203a05c(temp_r4 + 4, arg1 + 4);
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
}
