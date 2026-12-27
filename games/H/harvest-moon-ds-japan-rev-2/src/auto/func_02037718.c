/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020221e4(); /* extern */
M2C_UNK func_020291dc();           /* extern */
M2C_UNK func_0202ddc4();                            /* extern */
M2C_UNK func_020376b8();                         /* extern */
extern u32 data_021c0ddc;

void func_02037718(s32 arg0) {
    func_0202ddc4();
    func_020221e4(0x19, (data_021c0ddc & ~0x1F) + 0x06218000, 0, 0, 0);
    func_020221e4(0x1A, 0, 0, 1, 0);
    func_020291dc(arg0 + 0x37F8, (u32) data_021c0ddc >> 5, 1);
    func_020376b8(arg0);
}
