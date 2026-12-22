/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d4c64();                /* extern */
M2C_UNK func_020d4c8c();                /* extern */
M2C_UNK func_020d4cbc();                /* extern */
s32 func_020d6914();                         /* extern */
s32 func_020d693c();                         /* extern */
M2C_UNK func_020d69a8();                     /* extern */
M2C_UNK func_020d7260();                /* extern */

void func_020d736c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    func_020d69a8(arg1);
    if (func_020d6914(arg1) == 0) {
        return;
    }
    do {
        temp_r0 = func_020d693c(arg1);
        func_020d4cbc(temp_r0, 0);
        func_020d4c64(temp_r0, 0);
        func_020d4c8c(temp_r0, 0);
        func_020d7260(arg0, temp_r0);
    } while (func_020d6914(arg1) != 0);
}
