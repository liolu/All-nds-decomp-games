#include "m2c.h"

M2C_UNK func_020c4fa8();
M2C_UNK func_020c50b4(M2C_UNK, M2C_UNK *);
s32 func_020c5100(M2C_UNK, M2C_UNK);
extern M2C_UNK data_021fc050;
extern M2C_UNK func_020c7d84;

void func_020c8004(void) {
    if (M2C_FIELD(&data_021fc050, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021fc050, u16 *, 0) = 1U;
    func_020c4fa8();
    M2C_FIELD(&data_021fc050, s16 *, 0x10) = 0;
    M2C_FIELD(&data_021fc050, s32 *, 4)    = 0;
    M2C_FIELD(&data_021fc050, s32 *, 0x14) = 0;
    M2C_FIELD(&data_021fc050, s16 *, 0x36) = 0;
    M2C_FIELD(&data_021fc050, s16 *, 0x34) = 0;
    M2C_FIELD(&data_021fc050, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_021fc050, s16 *, 0x38) = 0;
    do {

    } while (func_020c5100(6, 1) == 0);
    func_020c50b4(6, &func_020c7d84);
}
