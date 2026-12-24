/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020a84a0();             /* extern */
M2C_UNK func_020a85f0(); /* extern */
M2C_UNK func_020a86d0();                   /* extern */
M2C_UNK func_020b43d0(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;

void func_ov019_02221710(void) {
    func_020a86d0(&data_021ec7a8);
    func_020a85f0(&data_021ec7a8, 0x4D7, 0x80 - (func_020a84a0(&data_021ec7a8, 1, 0x4D7) >> 1), 0x50, 1, 0, 0);
    func_020b43d0(&data_021ebfe8, 0x2B0, 0x7F, 2, 0, 0, 0x3F);
}
