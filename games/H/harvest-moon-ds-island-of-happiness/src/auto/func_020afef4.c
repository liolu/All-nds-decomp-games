#include "m2c.h"

s32 func_02047b4c();                        /* extern */
extern s32 data_02115210;

s32 func_020afef4(s32 arg0) {
    if (arg0 > 9) {
        return 0;
    }
    return func_02047b4c(data_02115210, arg0 + 0x36) - 1;
}
