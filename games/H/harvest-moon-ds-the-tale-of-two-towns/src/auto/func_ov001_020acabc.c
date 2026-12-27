/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_020101d4();                                /* extern */
s32 func_ov001_02135fcc();                          /* extern */
extern u8 data_0205a7ad;
extern M2C_UNK data_ov001_0215c3d8;

void func_ov001_020acabc(void) {
    if (data_0205a7ad == 2) {
        if (func_ov001_02135fcc() != 1) {
            return;
        }
        M2C_FIELD(&data_ov001_0215c3d8, M2C_UNK(**)(), 0x38)();
        return;
    }
    if (func_020101d4() == 0) {
        return;
    }
    M2C_FIELD(&data_ov001_0215c3d8, M2C_UNK(**)(), 0x38)();
}
