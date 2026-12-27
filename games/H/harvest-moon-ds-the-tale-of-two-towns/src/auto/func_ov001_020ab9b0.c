/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200a3f0();                       /* extern */
extern void *data_ov001_021716e0;

void func_ov001_020ab9b0(void) {
    void *temp_r0;

    temp_r0                         = func_0200a3f0(0x24);
    data_ov001_021716e0             = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
}
