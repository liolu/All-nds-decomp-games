#include "m2c.h"

M2C_UNK func_02000fb4();                /* extern */

void func_02009a68(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 != 0) {
        func_02000fb4(temp_r0, 5);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
