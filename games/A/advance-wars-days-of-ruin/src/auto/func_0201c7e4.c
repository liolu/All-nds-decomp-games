#include "m2c.h"

M2C_UNK func_02005e5c();                         /* extern */
M2C_UNK func_02005ec8();                            /* extern */
void *func_0201bde0();                              /* extern */

void func_0201c7e4(void) {
    void *temp_r0;

    temp_r0 = func_0201bde0();
    if (temp_r0 == NULL) {
        return;
    }
    func_02005ec8();
    M2C_FIELD(temp_r0, s8 *, 8) = 0;
    if ((u32) (M2C_FIELD(temp_r0, s32 *, 4) - 1) > 1U) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    func_02005e5c(M2C_FIELD(temp_r0, s32 *, 0));
}
