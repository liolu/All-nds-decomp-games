/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020110b4(); /* extern */
M2C_UNK func_ov152_022367fc();           /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e263c;

void func_ov152_022368a4(void *arg0) {
    if (M2C_FIELD(&data_021e263c, u16 *, 0x26) != 0) {
        func_020110b4(&data_021818e4, 0x2C5, 0x7F, 5, 2, 0, 0);
    }
    M2C_FIELD(arg0, u8 *, 0x161) = (u8) (M2C_FIELD(arg0, u8 *, 0x161) + 1);
    if ((u32) M2C_FIELD(arg0, u8 *, 0x161) >= 0xAU) {
        func_ov152_022367fc(arg0, 0);
    }
}
