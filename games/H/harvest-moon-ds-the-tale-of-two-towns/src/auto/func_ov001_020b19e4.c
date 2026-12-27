/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200a3f0();                       /* extern */
extern void *data_ov001_02171720;

void func_ov001_020b19e4(void) {
    void *temp_r0;

    temp_r0                                  = func_0200a3f0(0xC);
    data_ov001_02171720                      = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4)             = 0;
    M2C_FIELD(data_ov001_02171720, s32 *, 8) = 0;
}
