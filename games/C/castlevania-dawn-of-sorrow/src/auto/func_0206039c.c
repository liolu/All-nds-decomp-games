/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0205faac();                                /* extern */
M2C_UNK func_0206013c();                /* extern */
M2C_UNK func_02060150();                /* extern */
s32 func_02060164();                         /* extern */
s32 func_0206024c();                         /* extern */
M2C_UNK func_02060a0c();                         /* extern */
extern s32 data_0219ab08;

void func_0206039c(void) {
    func_02060150(2, func_0206024c(2));
    func_0206013c(2, func_02060164(2));
    if ((data_0219ab08 != 0) && ((func_0205faac() & 3) != 1)) {
        return;
    }
    func_02060a0c(0x0200002B);
}
