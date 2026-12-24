/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a860c(); /* extern */
M2C_UNK func_020b43d0(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;

void func_ov076_02222e88(void *arg0) {
    func_020a860c(&data_021ec7a8, arg0 + 0x50, 0x7D, 0x50, 1, 0x19, 0);
    func_020b43d0(&data_021ebfe8, 0x2B0, 0x7F, 0xD, 0, 0, 0x3F);
    M2C_FIELD(arg0, u16 *, 0x50) = (u16) (M2C_FIELD(arg0, u16 *, 0x50) - 1);
}
