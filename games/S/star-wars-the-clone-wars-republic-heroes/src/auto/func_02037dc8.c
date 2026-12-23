/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02037dd8();                            /* extern */

void func_02037dc8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + M2C_FIELD(arg0, s32 *, 0x34));
    func_02037dd8();
}
