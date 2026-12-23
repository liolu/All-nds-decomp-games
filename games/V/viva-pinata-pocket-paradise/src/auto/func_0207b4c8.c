/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207b2c0();               /* extern */
extern u8 data_027e0360;
extern M2C_UNK data_027e0370;
extern M2C_UNK data_027e039c;

void func_0207b4c8(void) {
    data_027e0360 = 1 - data_027e0360;
    func_0207b2c0(&data_027e0370, data_027e0360);
    func_0207b2c0(&data_027e039c, data_027e0360);
}
