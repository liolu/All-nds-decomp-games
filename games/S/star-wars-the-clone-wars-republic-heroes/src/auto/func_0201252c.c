/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201354c();             /* extern */
M2C_UNK **func_0206ab28();                       /* extern */
extern M2C_UNK data_020a2d94;

void func_0201252c(void *arg0) {
    M2C_UNK **temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0xCC) == 0) {
        temp_r0 = func_0206ab28(0x70);
        if (temp_r0 != NULL) {
            func_0201354c(temp_r0, M2C_FIELD(arg0, s32 *, 4));
            *temp_r0 = &data_020a2d94;
        }
        M2C_FIELD(arg0, M2C_UNK ***, 0x6C) = temp_r0;
    }
}
