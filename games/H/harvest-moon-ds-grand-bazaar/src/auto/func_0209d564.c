#include "m2c.h"

M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_0205a06c();                     /* extern */

void func_0209d564(void) {
    func_0200b290(4, 0);
    *(s32 *) 0x04001000 &= ~0xE000;
    func_0205a06c(3);
}
