/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0209aa20();                      /* extern */

void func_02068164(void *arg0, void *arg1) {
    s32 temp_r1;

    func_0209aa20(arg1);
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (u16) M2C_FIELD(arg1, s32 *, 0x9C);
    M2C_FIELD(arg1, s32 *, 0x9C) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 1);
}
