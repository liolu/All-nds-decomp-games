/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018fac();         /* extern */

void func_02018f94(void *arg0, M2C_UNK arg1) {
    func_02018fac(arg0, arg1, (u8) (0xFF0 & ((s32) M2C_FIELD(arg0, s32 *, 0x10) >> 4)));
}
