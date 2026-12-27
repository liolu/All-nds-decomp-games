#include "m2c.h"

s32 func_020eb684();        /* extern */
void *func_020ec6e4();              /* extern */
extern void *data_0227e26c;

void func_020d6d78(void) {
    void *temp_r0;

    temp_r0                               = func_020ec6e4(0x64, 4);
    data_0227e26c                         = temp_r0;
    M2C_FIELD(data_0227e26c, s32 *, 0x60) = func_020eb684(8, temp_r0, 0xC);
}
