#include "m2c.h"

M2C_UNK func_0204edfc(M2C_UNK, M2C_UNK *);
M2C_UNK func_0204ef40(M2C_UNK);
M2C_UNK func_02051568(M2C_UNK);
extern M2C_UNK data_021b0778;
extern M2C_UNK func_020515fc;

void func_02051584(void) {
    if (M2C_FIELD(&data_021b0778, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021b0778, u16 *, 0) = 1U;
    func_02051568(0);
    M2C_FIELD(&data_021b0778, s32 *, 8)       = 0;
    M2C_FIELD(&data_021b0778, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_0204edfc(8, &func_020515fc);
    func_0204ef40(8);
    M2C_FIELD(&data_021b0778, s32 *, 4) = 0;
}
