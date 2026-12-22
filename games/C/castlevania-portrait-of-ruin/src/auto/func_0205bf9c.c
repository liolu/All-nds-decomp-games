/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0205c008();                /* extern */
s32 func_0205cd1c();                                /* extern */
M2C_UNK func_0205d310();       /* extern */
s32 func_0205d5e4();                                /* extern */

void func_0205bf9c(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if ((arg0 == 0x08F00000) || (arg0 < func_0205cd1c())) {
        temp_r0 = func_0205d5e4();
        if (temp_r0 < 0) {
            return;
        }
        func_0205d310(temp_r0, 0, arg1);
        return;
    }
    func_0205c008(arg0, arg1);
}
