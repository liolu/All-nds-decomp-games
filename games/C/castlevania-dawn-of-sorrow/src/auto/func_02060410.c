/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206013c();                /* extern */
M2C_UNK func_02060150();                /* extern */
s32 func_02060164();                         /* extern */
s32 func_0206024c();                         /* extern */
extern s32 data_0219ab04;

void func_02060410(void) {
    if (data_0219ab04 != 0) {
        return;
    }
    data_0219ab04 = 1;
    func_02060150(0, func_0206024c(0));
    func_0206013c(0, func_02060164(0));
    func_0206013c(2, 0);
    func_02060150(2, 0);
    func_02060150(3, func_0206024c(3));
    func_0206013c(3, func_02060164(3));
    func_02060150(4, func_0206024c(4));
    func_0206013c(4, func_02060164(4));
    func_02060150(5, func_0206024c(5));
    func_0206013c(5, func_02060164(5));
    func_02060150(6, func_0206024c(6));
    func_0206013c(6, func_02060164(6));
}
