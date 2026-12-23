/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_02009548();                         /* extern */
M2C_UNK func_02104dc0();    /* extern */
extern M2C_UNK func_02034884;

void **func_02034994(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        func_02104dc0(M2C_FIELD(temp_r4, s32 *, 0x18), 8, 8, &func_02034884);
        func_02009548(M2C_FIELD(temp_r4, s32 *, 0x10));
        func_02009548(M2C_FIELD(temp_r4, s32 *, 8));
        func_02009540(temp_r4);
    }
    return arg0;
}
