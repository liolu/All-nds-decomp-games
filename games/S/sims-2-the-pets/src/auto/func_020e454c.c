/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bde0c();                /* extern */
extern s32 data_0214c310;

s32 func_020e454c(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_0214c310) {
        return 0;
    }
    func_020bde0c(arg0, 0);
    data_0214c310 |= arg0;
    return 1;
}
