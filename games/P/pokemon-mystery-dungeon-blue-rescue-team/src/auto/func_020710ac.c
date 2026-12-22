/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020788f4();                /* extern */
extern s32 data_02133d9c;

void func_020710ac(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020788f4(arg0, 0);
    data_02133d9c &= ~arg0;
}
