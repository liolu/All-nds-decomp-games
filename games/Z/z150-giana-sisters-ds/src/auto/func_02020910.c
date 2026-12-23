/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201fc88();                            /* extern */
M2C_UNK func_020207c4();                      /* extern */

void func_02020910(void *arg0) {
    func_0201fc88();
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    func_020207c4(arg0);
}
