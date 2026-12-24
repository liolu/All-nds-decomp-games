#include "m2c.h"

s32 *func_0205960c(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_020896c4();                            /* extern */
extern M2C_UNK func_020b7568;
extern M2C_UNK func_020b75ec;

void func_020b75f8(void) {
    s32 *temp_r0;

    temp_r0 = func_0205960c(&func_020b7568, 0, 0, &func_020b75ec, 4, 0);
    if (temp_r0 == NULL) {
        return;
    }
    *temp_r0 = 0;
    func_020896c4();
}
