#include "engine.h"
#include "m2c.h"

void func_021223c4(M2C_UNK);

extern M2C_UNK data_022bc140;

void func_02121164(void) {
    M2C_FIELD(&data_022bc140, s8 *, 0)  = 4;
    M2C_FIELD(&data_022bc140, s8 *, 1)  = 4;
    M2C_FIELD(&data_022bc140, s8 *, 2)  = 1;
    M2C_FIELD(&data_022bc140, s32 *, 8) = 0;
    M2C_FIELD(&data_022bc140, s8 *, 3)  = 0;
    M2C_FIELD(&data_022bc140, s8 *, 4)  = 0;
    func_021223c4(0);
}
