#include "m2c.h"

s32 func_02070bac();                       /* extern */
extern s32 data_020f25a4;
extern M2C_UNK func_0209ea54;

s32 func_0209eb38(s32 arg0) {
    data_020f25a4 = arg0;
    if (func_02070bac(&func_0209ea54) == 2) {
        return 1;
    }
    return 0;
}
