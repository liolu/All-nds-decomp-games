/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207e114();                /* extern */
extern s32 data_0226bf4c;

s32 func_02072da0(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_0226bf4c) {
        return 0;
    }
    func_0207e114(arg0, 0);
    data_0226bf4c |= arg0;
    return 1;
}
