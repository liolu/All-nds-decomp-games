#include "m2c.h"

M2C_UNK func_020c4fa8();
M2C_UNK func_020c50b4(M2C_UNK, M2C_UNK *);
s32 func_020c5100(M2C_UNK, M2C_UNK);
extern M2C_UNK data_021fa3b8;
extern M2C_UNK func_020c2f34;

void func_020c2ee0(void) {
    if (M2C_FIELD(&data_021fa3b8, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_021fa3b8, u16 *, 2) = 1U;
    func_020c4fa8();
    do {

    } while (func_020c5100(0xC, 1) == 0);
    func_020c50b4(0xC, &func_020c2f34);
}
