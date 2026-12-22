#include "m2c.h"

void *func_01ffa770();                     /* extern */
extern M2C_UNK data_021021d0;

void func_020863cc(void) {
    void *temp_r0;

    temp_r0 = func_01ffa770(&data_021021d0);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 0x4C) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x4D) = 0;
    }
}
