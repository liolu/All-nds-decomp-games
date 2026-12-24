#include "m2c.h"

M2C_UNK func_02060f68();                            /* extern */

s32 *func_02060d8c(s32 *arg0) {
    if (*arg0 & 1) {
        func_02060f68(arg0);
    }
    return arg0;
}
