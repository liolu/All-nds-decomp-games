#include "m2c.h"

s32 func_02008750();                       /* extern */
s32 func_0208e508();                         /* extern */
extern M2C_UNK data_020fd818;

s32 func_0208ec20(M2C_UNK arg0) {
    s32 fwd;
    fwd = func_02008750(&data_020fd818);
    if (fwd == 0) {
        return 0;
    }
    return func_0208e508(arg0, fwd);
}
