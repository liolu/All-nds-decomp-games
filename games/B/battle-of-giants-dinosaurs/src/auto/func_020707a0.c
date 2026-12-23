/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200c10c();               /* extern */
M2C_UNK func_02070694();              /* extern */
M2C_UNK func_02070a48();                      /* extern */
M2C_UNK func_02070a50();                      /* extern */

void *func_020707a0(void *arg0) {
    func_0200c10c(M2C_FIELD(arg0, s32 *, 0x14), 0, 0);
    func_02070a48(arg0);
    func_02070a48(arg0);
    func_02070694(arg0, arg0 + 0xC);
    func_02070a50(arg0);
    return arg0;
}
