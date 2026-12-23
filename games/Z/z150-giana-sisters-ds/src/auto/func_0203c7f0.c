/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203bf10();                         /* extern */

void func_0203c7f0(void *arg0, s32 arg1) {
    func_0203bf10(M2C_FIELD(arg0, s32 *, 0xB0) + (arg1 << 5));
}
