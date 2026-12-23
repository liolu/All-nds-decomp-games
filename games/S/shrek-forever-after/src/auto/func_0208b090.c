/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057c94();                            /* extern */

void func_0208b090(void *arg0, void *arg1) {
    func_02057c94();
    M2C_FIELD(arg0, u8 *, 0xC) = (u8) M2C_FIELD(arg1, u8 *, 0xC);
}
