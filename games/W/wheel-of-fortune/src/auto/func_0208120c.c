/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_020a269c();    /* extern */
extern M2C_UNK func_02056714;

void func_0208120c(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r4 != 0) {
        func_020a269c(temp_r4, 3, 0x10, &func_02056714);
        func_02008000(temp_r4);
    }
}
