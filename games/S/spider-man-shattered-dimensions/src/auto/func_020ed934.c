/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203a05c();                 /* extern */
extern M2C_UNK data_02139e18;

void func_020ed934(void *arg0, void *arg1) {
    void *temp_r4;
    void *temp_r5;

    if (arg1 != NULL) {
        temp_r5                        = arg0 + 4;
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_02139e18;
        temp_r4                        = arg1 + 4;
        M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
        func_0203a05c(temp_r4 + 4, temp_r5 + 4);
        M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) M2C_FIELD(temp_r5, s32 *, 0x10);
    }
}
