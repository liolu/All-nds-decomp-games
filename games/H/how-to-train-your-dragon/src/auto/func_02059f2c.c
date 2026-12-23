/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02059990();                            /* extern */
M2C_UNK func_02059f44();                         /* extern */

void func_02059f2c(void *arg0) {
    func_02059990();
    func_02059f44(arg0 + 0x60);
    M2C_FIELD(arg0, s32 *, 0x94) = 5;
}
