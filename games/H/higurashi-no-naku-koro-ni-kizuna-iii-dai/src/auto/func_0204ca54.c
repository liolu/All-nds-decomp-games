#include "m2c.h"

M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020e953c;

s32 func_0204ca54(s32 arg0, s32 *arg1) {
    if (arg0 == 0) {
        if (arg1 != NULL) {
            *arg1 = 0;
        }
        func_0205376c(0, &data_020e953c, -2);
        return -2;
    }
    *arg1 = arg0;
    return 0;
}
