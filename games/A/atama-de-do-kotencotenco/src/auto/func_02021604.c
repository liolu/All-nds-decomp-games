#include "m2c.h"

M2C_UNK func_02007e70();                            /* extern */

void func_02021604(void *arg0, u32 arg1) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0xC) < arg1) {
        func_02007e70();
    }
    M2C_FIELD(arg0, u32 *, 0xC) = (u32) (M2C_FIELD(arg0, u32 *, 0xC) - arg1);
}
