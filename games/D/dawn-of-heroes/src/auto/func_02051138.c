/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                      /* extern */
M2C_UNK func_02001b70();                         /* extern */
M2C_UNK func_02026b7c();                      /* extern */
M2C_UNK func_020948e8();                         /* extern */
extern M2C_UNK data_020a2b34;
extern void *data_020a8608;

s32 func_02051138(s32 arg0) {
    void *temp_r4;

    temp_r4 = data_020a8608;
    if (temp_r4 != NULL) {
        func_02026b7c(temp_r4 + 0x24);
        func_02026b7c(temp_r4 + 0x10);
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_020a2b34;
        if (M2C_FIELD(temp_r4, s32 *, 8) != -1) {
            func_020948e8(0);
            func_02001b70(M2C_FIELD(temp_r4, s32 *, 4));
            M2C_FIELD(temp_r4, s32 *, 4)   = 0;
            M2C_FIELD(temp_r4, s32 *, 8)   = -1;
            M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
        }
        func_020013ac(temp_r4);
    }
    data_020a8608 = NULL;
    return arg0;
}
