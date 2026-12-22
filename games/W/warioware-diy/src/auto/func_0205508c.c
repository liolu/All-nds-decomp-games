#include "m2c.h"

s32 func_0204f760();     /* extern */
M2C_UNK func_0204f7b8();                         /* extern */
void *func_020511fc();                       /* extern */
M2C_UNK func_0205122c();                      /* extern */
M2C_UNK func_02056620();                      /* extern */
extern M2C_UNK func_020551f0;
extern M2C_UNK func_020551f4;

void *func_0205508c(void) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r0;

    temp_r0 = func_020511fc(0x10);
    if (temp_r0 == NULL) {
        return NULL;
    }
    temp_r0_2                    = func_0204f760(0x18, 0x20, &func_020551f0);
    M2C_FIELD(temp_r0, s32 *, 0) = temp_r0_2;
    if (temp_r0_2 == 0) {
        func_0205122c(temp_r0);
        return NULL;
    }
    temp_r0_3                    = func_0204f760(0x18, 0x10, &func_020551f4);
    M2C_FIELD(temp_r0, s32 *, 4) = temp_r0_3;
    if (temp_r0_3 == 0) {
        func_0204f7b8(M2C_FIELD(temp_r0, s32 *, 0));
        func_0205122c(temp_r0);
        return NULL;
    }
    func_02056620(temp_r0);
    return temp_r0;
}
