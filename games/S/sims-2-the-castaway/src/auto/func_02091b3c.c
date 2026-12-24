#include "m2c.h"

M2C_UNK func_0208f8ac(s32, M2C_UNK);                /* extern */
M2C_UNK func_02091a50(M2C_UNK, M2C_UNK, M2C_UNK, u16); /* extern */
M2C_UNK func_0209260c(M2C_UNK);                     /* extern */
s32 func_02092618(M2C_UNK);                         /* extern */
s32 func_02092674(M2C_UNK);                         /* extern */

void func_02091b3c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u16 arg4) {
    func_02091a50(arg0, arg1, arg2, arg4);
    if (func_02092674(arg0) != 0) {
        do {
            func_0208f8ac(func_02092618(arg0), arg3);
        } while (func_02092674(arg0) != 0);
    }
    func_0209260c(arg0);
}
