#include "m2c.h"

M2C_UNK func_020534d0();
M2C_UNK func_020535dc(M2C_UNK, M2C_UNK *);
extern M2C_UNK data_021b2de0;
extern M2C_UNK func_0205852c;

void func_02058500(void) {
    func_020534d0();
    func_020535dc(0xE, &func_0205852c);
    M2C_FIELD(&data_021b2de0, s32 *, 4) = 0;
}
