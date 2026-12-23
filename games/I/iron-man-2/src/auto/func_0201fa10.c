/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201ff00();                            /* extern */

void func_0201fa10(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x160) = arg1;
    func_0201ff00();
}
