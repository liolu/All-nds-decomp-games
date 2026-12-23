/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208c038();                    /* extern */

void func_020891a0(void *arg0, s32 arg1) {
    *M2C_FIELD(arg0, s32 **, 0) = 0x17;
    func_0208c038(arg1, M2C_FIELD(arg0, s32 *, 4));
}
