/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0215c324;
extern void *data_ov001_021716e0;

void func_ov001_020ab738(void) {
    u32 temp_r1;

    temp_r1                                     = M2C_FIELD(data_ov001_021716e0, u32 *, 0x20);
    M2C_FIELD(data_ov001_021716e0, u32 *, 0x20) = (u32) (temp_r1 + 1);
    if (temp_r1 <= 0x78U) {
        return;
    }
    M2C_FIELD(&data_ov001_0215c324, M2C_UNK(**)(), 0x2C)();
}
