/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204b2f8();                      /* extern */
M2C_UNK func_ov000_02156138();                /* extern */

void func_020cdfcc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3C4) = 3;
    func_0204b2f8(arg0 + 0x47C);
    func_ov000_02156138(arg0);
}
