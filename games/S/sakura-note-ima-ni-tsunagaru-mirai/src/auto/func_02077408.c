#include "m2c.h"

void *func_020565f4();                     /* extern */
extern M2C_UNK data_021c1518;

void func_02077408(void) {
    void *temp_r0;

    temp_r0 = func_020565f4(&data_021c1518);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x790) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x790) & ~1) | 1);
}
