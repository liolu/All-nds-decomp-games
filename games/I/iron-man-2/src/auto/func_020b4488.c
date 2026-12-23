/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208698c();                  /* extern */
s32 *func_020dc664();                            /* extern */

void func_020b4488(s32 *arg0, s32 arg1) {
    if (*func_020dc664(arg1) == 0x3D) {
        *arg0 = 0xA000;
        return;
    }
    func_0208698c(arg0, arg1);
}
