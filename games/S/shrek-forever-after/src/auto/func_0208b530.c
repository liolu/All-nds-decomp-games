/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203d578();               /* extern */

s32 func_0208b530(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) >= 4) {
        return 0;
    }
    func_0203d578((u16) M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    return 1;
}
