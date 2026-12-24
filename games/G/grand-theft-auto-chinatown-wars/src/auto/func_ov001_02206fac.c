/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02214c60();          /* extern */
void *func_ov001_022157c4();                /* extern */
extern void *data_ov001_0221d86c;

void func_ov001_02206fac(void) {
    void *temp_r0;

    temp_r0                                     = func_ov001_022157c4(0x64, 4);
    data_ov001_0221d86c                         = temp_r0;
    M2C_FIELD(data_ov001_0221d86c, s32 *, 0x60) = func_ov001_02214c60(8, temp_r0, 0xC);
}
