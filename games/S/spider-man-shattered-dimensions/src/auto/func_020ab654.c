/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa5b4();                      /* extern */

void func_020ab654(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x20) = 1;
    func_01ffa5b4(arg0 + 4);
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
}
