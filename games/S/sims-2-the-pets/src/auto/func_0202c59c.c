/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202c5e8();                         /* extern */
M2C_UNK func_0202c638();                            /* extern */
s32 func_020b4ad0();           /* extern */

s32 func_0202c59c(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    func_0202c638();
    temp_r4 = func_020b4ad0(arg1, arg0 + 0xAC, 0x20);
    func_0202c5e8(arg0);
    if (temp_r4 != 0) {
        return 0x20;
    }
    return -1;
}
