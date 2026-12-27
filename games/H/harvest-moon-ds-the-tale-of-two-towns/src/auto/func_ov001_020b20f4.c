/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa718();   /* extern */
s32 func_0201051c();                                /* extern */
M2C_UNK func_02010830();                            /* extern */
s32 func_ov001_020998bc();                          /* extern */
s32 func_ov001_02105244();                  /* extern */
s32 func_ov003_0228ca18();                          /* extern */
M2C_UNK func_ov003_0228f534();                      /* extern */
extern s32 data_0205a7cc;
extern M2C_UNK data_ov001_0215c564;

void func_ov001_020b20f4(void) {
    s32 temp_r4;

    temp_r4 = func_ov001_020998bc();
    func_01ffa718(temp_r4, (u8) (func_ov003_0228ca18() + 0x11), 0xE8, 0xB0);
    func_02010830();
    func_ov003_0228f534();
    if (func_ov001_02105244(data_0205a7cc, func_0201051c()) == 0) {
        M2C_FIELD(&data_ov001_0215c564, M2C_UNK(**)(), 0x30)();
        return;
    }
    M2C_FIELD(&data_ov001_0215c564, M2C_UNK(**)(), 0x34)();
}
