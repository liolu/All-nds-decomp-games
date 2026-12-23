/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020cc180();                  /* extern */

void func_020cc25c(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x5A) = arg1;
    func_020cc180(arg0, M2C_FIELD(arg0, u8 *, 0x59));
}
