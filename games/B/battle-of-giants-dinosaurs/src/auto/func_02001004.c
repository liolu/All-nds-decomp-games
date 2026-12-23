/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000fb4();                            /* extern */

void *func_02001004(void *arg0, s32 *arg1, s32 *arg2) {
    func_02000fb4();
    M2C_FIELD(arg0, s32 *, 0) = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) *arg2;
    return arg0;
}
