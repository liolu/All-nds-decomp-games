/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02002c68();                            /* extern */
M2C_UNK func_0200a058();                    /* extern */
M2C_UNK func_0200af4c();                            /* extern */

void func_0200a090(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        func_0200af4c();
    }
    func_0200a058(1, 1);
    func_02002c68();
}
