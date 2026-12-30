#include "m2c.h"

s32 func_02008728();                       /* extern */
s32 func_0208fea0();                         /* extern */
extern M2C_UNK data_020fdc58;

s32 func_020905b8(M2C_UNK arg0) {
    s32 fwd;
    fwd = func_02008728(&data_020fdc58);
    if (fwd == 0) {
        return 0;
    }
    return func_0208fea0(arg0, fwd);
}
