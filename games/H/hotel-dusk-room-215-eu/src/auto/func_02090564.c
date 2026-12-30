#include "m2c.h"

s32 func_020087e4();                       /* extern */
s32 func_0208fe4c();                         /* extern */
extern M2C_UNK data_02100cf8;

s32 func_02090564(M2C_UNK arg0) {
    s32 fwd;
    fwd = func_020087e4(&data_02100cf8);
    if (fwd == 0) {
        return 0;
    }
    return func_0208fe4c(arg0, fwd);
}
