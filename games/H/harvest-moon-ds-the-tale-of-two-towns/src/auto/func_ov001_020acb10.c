/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa718();   /* extern */
s32 func_02010008();                                /* extern */
s32 func_ov001_020998bc();                          /* extern */
s32 func_ov001_021376a4();                          /* extern */
M2C_UNK func_ov001_0213782c();                      /* extern */
s32 func_ov003_0228ca18();                          /* extern */
extern u8 data_0205a7ad;
extern M2C_UNK data_ov001_0215c3d8;

void func_ov001_020acb10(void) {
    s32 temp_r4;

    if (data_0205a7ad == 2) {
        if (func_ov001_021376a4() != 2) {
            return;
        }
        func_ov001_0213782c();
        M2C_FIELD(&data_ov001_0215c3d8, M2C_UNK(**)(), 0x3C)();
        return;
    }
    temp_r4 = func_ov001_020998bc();
    func_01ffa718(temp_r4, (u8) (func_ov003_0228ca18() + 0x11), 0xE8, 0xB0);
    if (func_02010008() != 0xF) {
        return;
    }
    M2C_FIELD(&data_ov001_0215c3d8, M2C_UNK(**)(), 0x3C)();
}
