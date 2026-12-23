/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206c78c();               /* extern */
M2C_UNK func_0207ca60();                 /* extern */

void func_02031d48(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4);
    func_0207ca60(temp_r4, arg0 + 8);
    func_0206c78c(temp_r4, 0x71, 0);
}
