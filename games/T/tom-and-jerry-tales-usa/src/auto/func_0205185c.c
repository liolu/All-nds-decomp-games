#include "m2c.h"

M2C_UNK func_020534d0();
M2C_UNK func_020535dc(M2C_UNK, M2C_UNK *);
s32 func_02053628(M2C_UNK, M2C_UNK);
extern M2C_UNK data_021b079c;
extern M2C_UNK func_020518b0;

void func_0205185c(void) {
    if (M2C_FIELD(&data_021b079c, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_021b079c, u16 *, 2) = 1U;
    func_020534d0();
    do {

    } while (func_02053628(0xC, 1) == 0);
    func_020535dc(0xC, &func_020518b0);
}
