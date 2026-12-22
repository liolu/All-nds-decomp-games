/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b8b34();                /* extern */
extern s32 data_0214a194;

void func_020b500c(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020b8b34(arg0, 0);
    data_0214a194 &= ~arg0;
}
