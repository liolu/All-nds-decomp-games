#include "m2c.h"

M2C_UNK func_0202d810();                            /* extern */
M2C_UNK func_02051d5c();                            /* extern */
extern s32 data_02099298;

void func_02051a1c(void *arg0) {
    func_02051d5c();
    if (data_02099298 != 0) {
        func_0202d810();
    }
    M2C_FIELD(arg0, s8 *, 4) = 0;
}
