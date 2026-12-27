/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_020101d4();                                /* extern */
M2C_UNK func_ov001_021036a8();                      /* extern */
extern M2C_UNK data_ov001_0215c3d8;

void func_ov001_020accb4(void) {
    if (func_020101d4() == 0) {
        return;
    }
    func_ov001_021036a8();
    M2C_FIELD(&data_ov001_0215c3d8, M2C_UNK(**)(), 0x28)();
}
