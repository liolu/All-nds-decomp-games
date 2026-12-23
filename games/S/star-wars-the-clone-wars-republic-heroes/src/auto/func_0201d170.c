/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201d098();              /* extern */

void func_0201d170(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r1;
    func_0201d098(arg0, arg0 + 4 + (temp_r1 * 8));
}
