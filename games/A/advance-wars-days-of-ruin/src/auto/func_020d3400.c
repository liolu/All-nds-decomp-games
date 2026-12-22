#include "m2c.h"

s32 func_020947c0();                                /* extern */
M2C_UNK func_0209cbe4();                         /* extern */
s32 func_020b5258();                                /* extern */
extern M2C_UNK data_02168f08;
extern void **data_027e0058;

void func_020d3400(void) {
    void *temp_r3;

    if (M2C_FIELD(&data_02168f08, s32 *, 8) == 0) {
        return;
    }
    if (func_020947c0() != 0) {
        return;
    }
    if (func_020b5258() != 0) {
        return;
    }
    temp_r3 = *data_027e0058;
    func_0209cbe4((M2C_FIELD(temp_r3, u16 *, 0x52A4) * 0x8C) + (s32) (temp_r3 + 0x67A4) + 0x84);
}
