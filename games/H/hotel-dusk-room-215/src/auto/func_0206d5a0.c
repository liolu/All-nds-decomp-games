#include "m2c.h"

M2C_UNK func_0204c924();                            /* extern */
M2C_UNK func_0206d790();             /* extern */

void func_0206d5a0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2AC) != 0) {
        func_0204c924();
        func_0206d790(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
}
