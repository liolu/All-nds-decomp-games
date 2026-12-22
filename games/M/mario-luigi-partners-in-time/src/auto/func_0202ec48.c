/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203bff4();                /* extern */
extern s32 data_02060ec4;

s32 func_0202ec48(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_02060ec4) {
        return 0;
    }
    func_0203bff4(arg0, 0);
    data_02060ec4 |= arg0;
    return 1;
}
