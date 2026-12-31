/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0205881c(void *arg0, void *arg1);
void func_ov000_021ce7c0(void *arg0, s32 *arg1) {
    func_0205881c(arg0, arg1);
    if (M2C_FIELD(arg0, u8 *, 0x9B7) != 0) {
        *arg1 = *arg1 - 0x10000;
    } else {
        *arg1 = *arg1 + 0x10000;
    }
}
