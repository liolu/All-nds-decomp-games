/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206eb5c();                      /* extern */

void func_0206217c(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x128) = (s32) *arg1;
    func_0206eb5c(arg0 + 0x94);
}
