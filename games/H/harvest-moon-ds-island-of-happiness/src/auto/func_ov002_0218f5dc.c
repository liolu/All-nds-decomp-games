#include "m2c.h"

M2C_UNK func_ov002_0218f3a0();                      /* extern */
s32 func_ov002_02191440();                          /* extern */
M2C_UNK func_ov002_02192808();               /* extern */

void func_ov002_0218f5dc(void *arg0) {
    func_ov002_0218f3a0();
    func_ov002_02192808(func_ov002_02191440(), M2C_FIELD(arg0, s8 *, 0x18));
}
