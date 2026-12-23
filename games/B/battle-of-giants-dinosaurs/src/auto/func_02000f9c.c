/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000fb4();                            /* extern */

void *func_02000f9c(void *arg0, void *arg1) {
    func_02000fb4();
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    return arg0;
}
