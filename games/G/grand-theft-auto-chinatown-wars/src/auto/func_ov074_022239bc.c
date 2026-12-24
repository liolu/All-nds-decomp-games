/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020accec();          /* extern */
M2C_UNK func_020b43d0(); /* extern */
extern M2C_UNK data_021ebfe8;

void func_ov074_022239bc(s32 arg0) {
    func_020abffc(arg0 + 0x50, 3, -1, 1);
    func_020accec(arg0 + 0x50, 1, 0xE8, 0);
    func_020b43d0(&data_021ebfe8, 1, 0x7F, 0xD, 0, 0, 0x3F);
}
