/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_02060ebc;

s32 func_0202ebec(s32 arg0) {
    if (arg0 & data_02060ebc) {
        return 0;
    }
    data_02060ebc |= arg0;
    return 1;
}
