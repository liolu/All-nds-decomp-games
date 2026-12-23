/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202ccac();                      /* extern */
M2C_UNK func_0202ccbc();                      /* extern */

void func_0202d83c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xB4) = arg1;
    if ((2 & M2C_FIELD(arg0, s32 *, 0xB4)) == 2) {
        func_0202ccbc(arg0 + 0x48);
        return;
    }
    func_0202ccac(arg0 + 0x48);
}
