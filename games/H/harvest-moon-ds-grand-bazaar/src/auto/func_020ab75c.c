#include "m2c.h"

void *func_0200a7e4();                       /* extern */
extern void *data_0227262c;

void func_020ab75c(void) {
    void *temp_r0;

    temp_r0                            = func_0200a7e4(0xC);
    data_0227262c                      = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4)       = 0;
    M2C_FIELD(data_0227262c, s32 *, 8) = 0;
}
