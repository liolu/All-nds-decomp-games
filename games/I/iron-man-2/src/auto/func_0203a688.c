/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_02009960();                         /* extern */
M2C_UNK func_0215e9c8();    /* extern */
extern M2C_UNK func_02019238;

void **func_0203a688(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        func_0215e9c8(temp_r4 + 0x1C, 2, 8, &func_02019238);
        func_02009960(M2C_FIELD(temp_r4, s32 *, 0x14));
        func_02009960(M2C_FIELD(temp_r4, s32 *, 0xC));
        func_02009958(temp_r4);
    }
    return arg0;
}
