#include "m2c.h"

M2C_UNK func_020550f8(s32);                         /* extern */
extern s32 data_020c4700;

s32 func_0206bd5c(s32 arg0) {
    data_020c4700 = 0;
    func_020550f8(arg0 + 0x14C);
    return arg0;
}
