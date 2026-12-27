#include "m2c.h"

M2C_UNK func_0203357c();        /* extern */
u32 func_0203366c();                     /* extern */
M2C_UNK func_02033da8(); /* extern */
extern M2C_UNK data_020b44c4;
extern void *data_020f57c0;

void func_02059a5c(void) {
    u32 temp_r0;
    void *temp_r4;

    temp_r4 = data_020f57c0;
    temp_r0 = func_0203366c(temp_r4, 0x2CF);
    if (temp_r0 >= 7U) {
        return;
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x68) < (s32) * ((M2C_UNK *) ((s8 *) &data_020b44c4 + (temp_r0 * 4)))) {
        return;
    }
    if (func_0203366c(temp_r4, 0x18B) != 0) {
        return;
    }
    func_02033da8(temp_r4, 0x3D7, 0, 0);
    func_0203357c(temp_r4, 0x18B, 1);
}
