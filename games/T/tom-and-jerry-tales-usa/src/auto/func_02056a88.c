#include "m2c.h"

M2C_UNK func_020534d0();
M2C_UNK func_020535dc(M2C_UNK, M2C_UNK *);
s32 func_02053628(M2C_UNK, M2C_UNK);
extern M2C_UNK data_021b24d4;
extern M2C_UNK func_02056ba8;

void func_02056a88(void) {
    if (M2C_FIELD(&data_021b24d4, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021b24d4, u16 *, 0)    = 1U;
    M2C_FIELD(&data_021b24d4, s32 *, 4)    = 0;
    M2C_FIELD(&data_021b24d4, s32 *, 8)    = 0;
    M2C_FIELD(&data_021b24d4, s32 *, 0x20) = 0;
    M2C_FIELD(&data_021b24d4, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_021b24d4, s32 *, 0x10) = 0;
    func_020534d0();
    do {

    } while (func_02053628(5, 1) == 0);
    func_020535dc(5, &func_02056ba8);
}
