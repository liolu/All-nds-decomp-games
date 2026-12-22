/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020e1da4();                             /* extern */
M2C_UNK func_020e3e40();                         /* extern */
extern s32 data_0214c2e0;

void func_020e18a4(void) {
    if (func_020e1da4(data_0214c2e0 + 0x40) != 0) {
        return;
    }
    func_020e3e40(data_0214c2e0);
}
