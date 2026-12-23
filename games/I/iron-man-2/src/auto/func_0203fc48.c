/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021600e0();                    /* extern */

void func_0203fc48(void *arg0, void *arg1) {
    func_021600e0(M2C_FIELD(arg0, s32 *, 8) - *M2C_FIELD(arg0, s32 **, 4), M2C_FIELD(arg1, s32 *, 4));
}
