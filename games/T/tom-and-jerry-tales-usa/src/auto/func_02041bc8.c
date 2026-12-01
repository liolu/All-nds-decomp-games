#include "m2c.h"

M2C_UNK func_020368d4(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK func_0205bdcc(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_0206dc5c;

s32 func_02041bc8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 sp0[64];

    func_0205bdcc(sp0, &data_0206dc5c, arg0);
    func_020368d4(sp0, arg1, arg2);
    return 0;
}
