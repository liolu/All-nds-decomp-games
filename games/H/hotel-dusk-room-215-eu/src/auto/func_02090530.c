#include "m2c.h"

s32 func_020085d0(); /* extern */
s32 func_0208fe4c();                         /* extern */
extern M2C_UNK data_02100cf8;

s32 func_02090530(M2C_UNK arg0, M2C_UNK arg1) {
    s32 fwd;
    fwd = func_020085d0(&data_02100cf8, arg1, 0, 1);
    if (fwd == 0) {
        return 0;
    }
    return func_0208fe4c(arg0, fwd);
}
