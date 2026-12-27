#include "m2c.h"

void *func_0200a7e4();                       /* extern */
extern void *data_02272620;

void func_020aae98(void) {
    void *temp_r0;

    temp_r0                         = func_0200a7e4(0x1C);
    data_02272620                   = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
}
