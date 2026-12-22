#include "m2c.h"

M2C_UNK func_02009558();                     /* extern */
M2C_UNK func_02009714();                         /* extern */
s32 func_02009780();                                /* extern */

void func_0201f358(void) {
    s32 temp_r4;

    temp_r4 = func_02009780();
    func_02009558(1);
    func_02009714(temp_r4);
}
