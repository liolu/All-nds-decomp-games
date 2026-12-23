/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02013998();                         /* extern */
M2C_UNK func_020139e0();                            /* extern */
M2C_UNK func_0201e1a8();                         /* extern */
M2C_UNK func_0201e868();                         /* extern */
M2C_UNK func_0201f1a0();                         /* extern */
M2C_UNK func_0203480c();                         /* extern */

void *func_02013bac(void *arg0) {
    func_020139e0();
    func_02013998(arg0 + 0x1C);
    func_0201e1a8(arg0 + 0x38);
    func_0201e1a8(arg0 + 0x18C0);
    func_0201f1a0(arg0 + 0x3148);
    func_0201e868(arg0 + 0x3190);
    func_0201e868(arg0 + 0xB428);
    func_0203480c(arg0 + 0x136C0);
    func_0203480c(arg0 + 0x1891C);
    M2C_FIELD(arg0, s32 *, 0x1DB78) = 0;
    return arg0;
}
