#include "m2c.h"

M2C_UNK func_02061ba4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02061bd4(M2C_UNK *);                   /* extern */
M2C_UNK func_02099c80(M2C_UNK *, M2C_UNK);          /* extern */

void func_0205ec88(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[16];

    func_02061ba4(sp0, arg0);
    func_02099c80(sp0, arg1);
    func_02061bd4(sp0);
}
