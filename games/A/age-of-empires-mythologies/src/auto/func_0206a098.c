/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02024344();                         /* extern */

void func_0206a098(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_02024344(M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
}
