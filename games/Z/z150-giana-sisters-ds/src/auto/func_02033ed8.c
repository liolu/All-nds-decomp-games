/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201bfbc();                            /* extern */
M2C_UNK func_0201c0e0();                            /* extern */
M2C_UNK func_0201c204();                            /* extern */
M2C_UNK func_020251b0();                            /* extern */
M2C_UNK func_020273ec();                            /* extern */

void func_02033ed8(void) {
    func_0201bfbc();
    func_0201c204();
    func_0201c0e0();
    M2C_FIELD((void *) 0x04000540, s32 *, 0)    = 2;
    M2C_FIELD((void *) 0x04000540, s32 *, 0x40) = 0xBFFF0000;
    func_020273ec();
    func_020251b0();
}
