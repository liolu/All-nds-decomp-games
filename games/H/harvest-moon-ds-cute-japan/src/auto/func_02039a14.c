/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02024168(); /* extern */
M2C_UNK func_0202b3a8();           /* extern */
M2C_UNK func_0202ffa4();                            /* extern */
M2C_UNK func_020399b4();                         /* extern */
extern u32 data_021ed71c;

void func_02039a14(s32 arg0) {
    func_0202ffa4();
    func_02024168(0x19, (data_021ed71c & ~0x1F) + 0x06218000, 0, 0, 0);
    func_02024168(0x1A, 0, 0, 1, 0);
    func_0202b3a8(arg0 + 0x37F8, (u32) data_021ed71c >> 5, 1);
    func_020399b4(arg0);
}
