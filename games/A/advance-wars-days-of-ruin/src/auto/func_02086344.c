#include "m2c.h"

void *func_01ffa770();                     /* extern */
extern M2C_UNK data_021021d0;

void func_02086344(void) {
    void *temp_r0;

    temp_r0 = func_01ffa770(&data_021021d0);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s16 *, 0x34) = 0xEF;
    M2C_FIELD(temp_r0, s16 *, 0x36) = 0x12;
}
