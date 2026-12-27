/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa718();   /* extern */
s32 func_020101d4();                                /* extern */
s32 func_ov001_020998bc();                          /* extern */
M2C_UNK func_ov001_021036a8();                      /* extern */
s32 func_ov003_0228ca18();                          /* extern */
extern M2C_UNK data_ov001_0215c564;

void func_ov001_020b219c(void) {
    s32 temp_r4;

    temp_r4 = func_ov001_020998bc();
    func_01ffa718(temp_r4, (u8) (func_ov003_0228ca18() + 0x11), 0xE8, 0xB0);
    if (func_020101d4() == 0) {
        return;
    }
    func_ov001_021036a8();
    M2C_FIELD(&data_ov001_0215c564, M2C_UNK(**)(), 0x3C)();
}
