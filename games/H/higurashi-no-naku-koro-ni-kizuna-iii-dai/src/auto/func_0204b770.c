#include "m2c.h"

s32 func_0204b758();                                /* extern */
M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020e9464;

s32 func_0204b770(s32 arg0, s32 arg1, s32 *arg2) {
    if (arg2 == NULL) {
        func_0205376c(0, &data_020e9464, -2);
        return -2;
    }
    *arg2 = func_0204b758();
    return 0;
}
