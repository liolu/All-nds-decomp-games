/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022ad8();           /* extern */
M2C_UNK func_020a85f0(); /* extern */
M2C_UNK func_020b43d0(); /* extern */
s32 func_ov076_022213fc();                          /* extern */
M2C_UNK func_ov076_022214e8();                /* extern */
extern M2C_UNK data_021de1d8;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;

void func_ov076_02225638(void *arg0) {
    func_020a85f0(&data_021ec7a8, 0x6F, 0x73, 0x50, 1, 0x1E, 0);
    func_020b43d0(&data_021ebfe8, 0x2B1, 0x7F, 0xD, 0, 0, 0x3F);
    M2C_FIELD(arg0, s32 *, 0xBC) = func_ov076_022213fc();
    M2C_FIELD(arg0, s8 *, 0xA8)  = 1;
    func_ov076_022214e8(arg0);
    func_02022ad8(&data_021de1d8, arg0 + 0xC8);
}
