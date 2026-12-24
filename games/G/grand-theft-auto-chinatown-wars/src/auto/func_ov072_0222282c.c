/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov072_0222283c();                      /* extern */

void func_ov072_0222282c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 1);
    func_ov072_0222283c();
}
