/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02008a08();                            /* extern */
M2C_UNK func_02008ba8();              /* extern */
extern s32 data_020e9ba4;
extern M2C_UNK func_0200a0d8;

void func_0200a114(void) {
    func_02008a08();
    func_02008ba8(0xE, &func_0200a0d8);
    data_020e9ba4 = 0;
}
