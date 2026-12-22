#include "m2c.h"

void *func_01ffa770();                     /* extern */
s16 func_0207c8ec();                    /* extern */
extern M2C_UNK data_021021d0;

void func_020863f0(void) {
    void *temp_r0;

    temp_r0 = func_01ffa770(&data_021021d0);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s16 *, 0x4E) = func_0207c8ec(0x2BF20, 0x3E8);
}
