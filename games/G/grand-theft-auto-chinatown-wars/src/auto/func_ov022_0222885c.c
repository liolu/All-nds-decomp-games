/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a28d4();                      /* extern */
M2C_UNK func_020a28ec();                 /* extern */
s32 func_020a2918();                             /* extern */
M2C_UNK func_020a293c();      /* extern */

void func_ov022_0222885c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x884) = func_020a2918(arg0 + 0x87C);
    func_020a293c(arg0 + 0x87C, arg0 + 0x888, arg0 + 0x88C);
    func_020a28ec(arg0 + 0x87C, 0);
    func_020a28d4(arg0 + 0x87C);
}
