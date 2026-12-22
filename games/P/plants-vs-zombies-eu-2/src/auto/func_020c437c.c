/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02013bd4();                /* extern */
M2C_UNK func_02017eec();                     /* extern */
M2C_UNK func_020c497c();                     /* extern */

void func_020c437c(M2C_UNK arg0) {
    if (func_02013bd4(arg0, 1) != 0) {
        return;
    }
    func_020c497c(arg0);
    func_02017eec(arg0);
}
