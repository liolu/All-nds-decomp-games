/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020e2448();                             /* extern */
M2C_UNK func_020e3e40();                         /* extern */
extern s32 data_0214c2e0;

void func_020e21b8(void) {
    if (func_020e2448(data_0214c2e0 + 0x30) != 0) {
        return;
    }
    func_020e3e40(data_0214c2e0);
}
