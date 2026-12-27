#include "m2c.h"

void *func_0201e334();                       /* extern */
void *func_02037d8c();                            /* extern */
extern s16 data_0215ccd0;
extern s16 data_0215ccd2;

void func_020961a4(void) {
    s8 temp_r1;
    void *temp_r0;

    temp_r1 = M2C_FIELD(func_0201e334(0), s8 *, 0x63);
    if (temp_r1 == -1) {
        return;
    }
    temp_r0       = func_02037d8c((u8) temp_r1);
    data_0215ccd2 = M2C_FIELD(temp_r0, s16 *, 0x20);
    data_0215ccd0 = (s16) ((u32) M2C_FIELD(temp_r0, u32 *, 0x28) >> 0x17);
}
