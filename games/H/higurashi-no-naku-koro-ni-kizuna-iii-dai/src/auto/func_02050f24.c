#include "m2c.h"

M2C_UNK func_0205376c(); /* extern */
s32 func_02053838();                    /* extern */
extern M2C_UNK data_020ea21c;

s32 func_02050f24(s32 arg0, s32 *arg1) {
    if (arg0 < 0) {
        func_0205376c(0, &data_020ea21c, -2);
        return -2;
    }
    if (arg1 != NULL) {
        if (arg0 == 0) {
            *arg1 = 0;
        } else {
            *arg1 = func_02053838(0x330, arg0);
        }
    }
    return 0;
}
