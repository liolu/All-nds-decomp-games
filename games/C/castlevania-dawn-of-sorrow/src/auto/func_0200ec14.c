/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205e6ec();                            /* extern */
M2C_UNK func_0205e75c();           /* extern */
M2C_UNK func_0205e8c0();                            /* extern */
M2C_UNK func_02060024();                /* extern */

void func_0200ec14(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (arg0 == 0) {
        return;
    }
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0x40) {
        return;
    }
    func_02060024(arg0, arg2);
    func_0205e8c0();
    func_0205e75c(arg0, arg1 << 0xD, arg2);
    func_0205e6ec();
}
