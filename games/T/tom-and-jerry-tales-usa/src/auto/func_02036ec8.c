#include "m2c.h"

M2C_UNK func_01ff9518(M2C_UNK, M2C_UNK, M2C_UNK *);
M2C_UNK func_02036fdc();
extern M2C_UNK data_020a0b58;

u16 func_02036ec8(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[12];

    func_01ff9518(arg0, arg1, sp0);
    func_02036fdc();
    return M2C_FIELD(&data_020a0b58, u16 *, 2);
}
