/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0208e540(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
s32 func_0208e5ac(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_020c85d8(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK data_0215e5e8;

s32 func_020cb12c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_0208e540(&data_0215e5e8, arg0, 0) == 0) {
        return 0;
    }
    if (func_0208e5ac(&data_0215e5e8, arg1, arg2) == -1) {
        return 0;
    }
    func_020c85d8(arg1, arg2);
    return 1;
}
