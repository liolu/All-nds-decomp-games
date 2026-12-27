/* compiler: dsi/1.2 */
#include "m2c.h"

extern u8 data_0205a7ad;
extern M2C_UNK data_ov001_0215c324;
extern void *data_ov001_021716e0;

void func_ov001_020ab658(void) {
    u32 temp_r1;
    u32 temp_r1_2;

    if (data_0205a7ad == 2) {
        temp_r1                                     = M2C_FIELD(data_ov001_021716e0, u32 *, 0x20);
        M2C_FIELD(data_ov001_021716e0, u32 *, 0x20) = (u32) (temp_r1 + 1);
        if (temp_r1 <= 0xB4U) {
            return;
        }
        M2C_FIELD(&data_ov001_0215c324, M2C_UNK(**)(), 0x2C)();
        return;
    }
    temp_r1_2                                   = M2C_FIELD(data_ov001_021716e0, u32 *, 0x20);
    M2C_FIELD(data_ov001_021716e0, u32 *, 0x20) = (u32) (temp_r1_2 + 1);
    if (temp_r1_2 <= 0xB4U) {
        return;
    }
    M2C_FIELD(&data_ov001_0215c324, M2C_UNK(**)(), 0x2C)();
}
