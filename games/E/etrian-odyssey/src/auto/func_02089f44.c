#include "m2c.h"

void *func_02093c38();                              /* extern */

void func_02089f44(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_02093c38();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x30) = arg1;
    }
}
