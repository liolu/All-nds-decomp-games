/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02010338();                                /* extern */
s32 func_ov001_021373ac();                          /* extern */
extern u8 data_0205a7ad;
extern M2C_UNK data_ov001_0215c324;

void func_ov001_020ab604(void) {
    if (data_0205a7ad == 2) {
        if (func_ov001_021373ac() != 1) {
            return;
        }
        M2C_FIELD(&data_ov001_0215c324, M2C_UNK(**)(), 0x1C)();
        return;
    }
    if (func_02010338() == 0) {
        return;
    }
    M2C_FIELD(&data_ov001_0215c324, M2C_UNK(**)(), 0x1C)();
}
