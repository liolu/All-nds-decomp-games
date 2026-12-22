/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bdde0();                /* extern */
extern s32 data_0214c310;

void func_020e4514(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020bdde0(arg0, 0);
    data_0214c310 &= ~arg0;
}
