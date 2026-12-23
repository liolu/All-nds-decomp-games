/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02049180();                         /* extern */

void func_0204b2f8(void *arg0) {
    func_02049180(arg0 + 0x1C);
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
}
