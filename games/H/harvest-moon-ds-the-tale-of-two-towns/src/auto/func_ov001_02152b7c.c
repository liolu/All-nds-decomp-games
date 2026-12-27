/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200a3f0();                       /* extern */
extern void *data_ov001_02259d3c;

void func_ov001_02152b7c(void) {
    void *temp_r0;

    temp_r0                                     = func_0200a3f0(0x24);
    data_ov001_02259d3c                         = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x14)             = 1;
    M2C_FIELD(data_ov001_02259d3c, s32 *, 0x18) = 0;
    M2C_FIELD(data_ov001_02259d3c, s32 *, 0x1C) = 0;
}
