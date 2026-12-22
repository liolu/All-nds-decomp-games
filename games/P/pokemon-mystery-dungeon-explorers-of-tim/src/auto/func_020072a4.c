#include "m2c.h"

M2C_UNK func_02002d6c();                   /* extern */
M2C_UNK func_02003bb4();                     /* extern */
s32 func_0207295c();                             /* extern */
extern M2C_UNK data_020a5b24;

s32 func_020072a4(s32 arg0) {
    if (func_0207295c(arg0 + 0x40) == 0) {
        func_02003bb4(1);
    }
    func_02002d6c(&data_020a5b24);
    return 1;
}
