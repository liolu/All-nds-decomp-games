/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200a3f0();                       /* extern */
extern void *data_ov001_021716dc;

void func_ov001_020aa338(void) {
    void *temp_r0;

    temp_r0                         = func_0200a3f0(0x28);
    data_ov001_021716dc             = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0)    = 0x10;
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
}
