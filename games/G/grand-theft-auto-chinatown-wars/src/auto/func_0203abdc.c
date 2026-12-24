/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                         /* extern */

void func_0203abdc(void *arg0) {
    func_01ff80c4(arg0 + 8);
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
}
