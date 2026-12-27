/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02131d84();                          /* extern */
s32 func_ov001_021373ac();                          /* extern */
extern u8 data_0205a7ad;
extern M2C_UNK data_ov001_0215c3d8;
extern void *data_ov001_02171714;

void func_ov001_020ac8cc(void) {
    if (func_ov001_02131d84() != 0) {
        M2C_FIELD(data_ov001_02171714, s32 *, 0x6C) = 1;
        return;
    }
    if (data_0205a7ad != 2) {
        return;
    }
    if (func_ov001_021373ac() != 1) {
        return;
    }
    M2C_FIELD(&data_ov001_0215c3d8, M2C_UNK(**)(), 0x18)();
}
