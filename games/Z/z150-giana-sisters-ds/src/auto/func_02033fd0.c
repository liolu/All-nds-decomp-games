/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201b9b4();                            /* extern */
M2C_UNK func_0201bdb0();                            /* extern */

void func_02033fd0(void) {
    func_0201b9b4();
    func_0201bdb0();
    *(s32 *) 0x04001000 |= 0x10000;
}
