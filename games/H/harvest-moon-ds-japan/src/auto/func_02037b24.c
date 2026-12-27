/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020223a0(); /* extern */
M2C_UNK func_020293c8();           /* extern */
M2C_UNK func_0202e018();                            /* extern */
M2C_UNK func_02037ac4();                         /* extern */
extern u32 data_021c29dc;

void func_02037b24(s32 arg0) {
    func_0202e018();
    func_020223a0(0x19, (data_021c29dc & ~0x1F) + 0x06218000, 0, 0, 0);
    func_020223a0(0x1A, 0, 0, 1, 0);
    func_020293c8(arg0 + 0x37F8, (u32) data_021c29dc >> 5, 1);
    func_02037ac4(arg0);
}
