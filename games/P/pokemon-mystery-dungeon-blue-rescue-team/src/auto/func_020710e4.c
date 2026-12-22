/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02078920();                /* extern */
extern s32 data_02133d9c;

s32 func_020710e4(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_02133d9c) {
        return 0;
    }
    func_02078920(arg0, 0);
    data_02133d9c |= arg0;
    return 1;
}
