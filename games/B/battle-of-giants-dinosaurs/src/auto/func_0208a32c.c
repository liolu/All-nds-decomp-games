/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020503c8();                         /* extern */

void func_0208a32c(void *arg0, s8 arg1) {
    func_020503c8(arg0 + 0xC);
    M2C_FIELD(arg0, s8 *, 8) = arg1;
}
