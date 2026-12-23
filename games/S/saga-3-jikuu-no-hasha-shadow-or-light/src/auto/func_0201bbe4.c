/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020123e4();                            /* extern */
M2C_UNK func_02012494();              /* extern */
extern M2C_UNK data_021378e0;
extern M2C_UNK func_0201bc08;

void func_0201bbe4(void) {
    func_020123e4();
    M2C_FIELD(&data_021378e0, s32 *, 0) = 0;
    M2C_FIELD(&data_021378e0, s32 *, 4) = 0;
    func_02012494(0xE, &func_0201bc08);
    M2C_FIELD(&data_021378e0, s32 *, 8) = 0;
}
