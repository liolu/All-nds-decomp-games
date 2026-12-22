#include "m2c.h"

M2C_UNK func_02008fe4();                /* extern */
extern s32 data_02060df8;

s32 func_02020010(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_02060df8) {
        return 0;
    }
    func_02008fe4(arg0, 0);
    data_02060df8 |= arg0;
    return 1;
}
