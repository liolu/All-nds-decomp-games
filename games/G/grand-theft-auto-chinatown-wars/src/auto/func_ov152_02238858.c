/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206d96c();         /* extern */
s32 func_020db320();                          /* extern */
s32 func_020db7fc();                          /* extern */
s32 func_020db830();                          /* extern */
extern M2C_UNK data_021e1164;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov152_02238858(void) {
    void *temp_r4;

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0x298;
    if ((M2C_FIELD(temp_r4, u8 *, 9) == 2) || (func_020db830(temp_r4) == 0)) {
        func_0206d96c(&data_021e1164, 0, 0xC);
        return;
    }
    if (func_020db320(temp_r4) != 0) {
        if ((func_020db320(temp_r4) != 1) || (func_020db7fc(temp_r4) != 0)) {
            func_0206d96c(&data_021e1164, 5, 0xC);
            return;
        }
        func_0206d96c(&data_021e1164, 1, 0xC);
        return;
    }
    if (func_020db7fc(temp_r4) != 0) {
        func_0206d96c(&data_021e1164, 5, 0xC);
        return;
    }
    func_0206d96c(&data_021e1164, 1, 0xC);
}
