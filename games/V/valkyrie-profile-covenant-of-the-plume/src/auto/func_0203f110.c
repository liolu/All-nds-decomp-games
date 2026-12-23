#include "m2c.h"

M2C_UNK func_0203fd68(M2C_UNK *);                   /* extern */
M2C_UNK func_0204b818(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0204b83c(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */

void func_0203f110(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[64];

    func_0204b818(sp0, 0x40, arg0);
    func_0204b83c(sp0, 0x40, arg1);
    func_0203fd68(sp0);
}
