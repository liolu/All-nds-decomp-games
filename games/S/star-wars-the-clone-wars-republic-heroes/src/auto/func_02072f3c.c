/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020685c0();                         /* extern */
M2C_UNK func_0206f338();                      /* extern */

void func_02072f3c(void *arg0) {
    func_020685c0(M2C_FIELD(arg0, s32 *, 0x18));
    func_0206f338(arg0);
}
