/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020b21a4();                    /* extern */
M2C_UNK func_020b2740();                    /* extern */
extern M2C_UNK data_0214ba80;
extern M2C_UNK data_0214e220;
extern M2C_UNK data_0214e260;

void func_020a5ff4(void) {
    func_020b21a4(0, 0x3C);
    M2C_FIELD(&data_0214ba80, s8 *, 3) = 0x7F;
    func_020b2740(0, 0x3C);
    func_020b2740(1, 0x3C);
    M2C_FIELD(&data_0214e260, s16 *, 0x32) = 0xB4;
    M2C_FIELD(&data_0214e220, s32 *, 0x78) = (s32) (M2C_FIELD(&data_0214e220, s32 *, 0x78) & ~0x20);
}
