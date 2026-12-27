#include "engine.h"
#include "m2c.h"

void func_021161e4(M2C_UNK);

extern M2C_UNK data_022caeac;

void func_021154b4(void) {
    M2C_FIELD(&data_022caeac, s8 *, 0)  = 4;
    M2C_FIELD(&data_022caeac, s8 *, 1)  = 4;
    M2C_FIELD(&data_022caeac, s8 *, 2)  = 1;
    M2C_FIELD(&data_022caeac, s32 *, 8) = 0;
    M2C_FIELD(&data_022caeac, s8 *, 3)  = 0;
    M2C_FIELD(&data_022caeac, s8 *, 4)  = 0;
    func_021161e4(0);
}
