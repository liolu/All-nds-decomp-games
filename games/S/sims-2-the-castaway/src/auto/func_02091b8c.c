#include "m2c.h"

M2C_UNK func_0208fce4(s32, M2C_UNK);                /* extern */
M2C_UNK func_0208fd14(s32, M2C_UNK);                /* extern */
M2C_UNK func_0208fd3c(s32, M2C_UNK);                /* extern */
M2C_UNK func_02091c08(M2C_UNK, s32);                /* extern */
M2C_UNK func_0209260c(M2C_UNK);                     /* extern */
s32 func_02092618(M2C_UNK);                         /* extern */
s32 func_02092674(M2C_UNK);                         /* extern */

void func_02091b8c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    func_0209260c(arg1);
    if (func_02092674(arg1) == 0) {
        return;
    }
    do {
        temp_r0 = func_02092618(arg1);
        func_0208fce4(temp_r0, 0);
        func_0208fd3c(temp_r0, 0);
        func_0208fd14(temp_r0, 0);
        func_02091c08(arg0, temp_r0);
    } while (func_02092674(arg1) != 0);
}
