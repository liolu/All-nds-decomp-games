/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_020101d4();                                /* extern */
extern u8 data_0205a7ad;
extern M2C_UNK data_ov001_0215c324;
extern void *data_ov001_021716e0;

void func_ov001_020ab6d0(void) {
    u32 temp_r1;

    if (data_0205a7ad == 1) {
        if (func_020101d4() == 0) {
            return;
        }
        M2C_FIELD(&data_ov001_0215c324, M2C_UNK(**)(), 0x28)();
        return;
    }
    temp_r1                                     = M2C_FIELD(data_ov001_021716e0, u32 *, 0x20);
    M2C_FIELD(data_ov001_021716e0, u32 *, 0x20) = (u32) (temp_r1 + 1);
    if (temp_r1 <= 0x78U) {
        return;
    }
    M2C_FIELD(&data_ov001_0215c324, M2C_UNK(**)(), 0x2C)();
}
