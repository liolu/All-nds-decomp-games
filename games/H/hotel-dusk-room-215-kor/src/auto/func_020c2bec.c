#include "m2c.h"

M2C_UNK func_020c1168(M2C_UNK, M2C_UNK *);
M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);
M2C_UNK func_020c2bd0(M2C_UNK);
extern M2C_UNK data_021fa394;
extern M2C_UNK func_020c2c74;

void func_020c2bec(void) {
    if (M2C_FIELD(&data_021fa394, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021fa394, u16 *, 0) = 1U;
    func_020c2bd0(0);
    M2C_FIELD(&data_021fa394, s32 *, 8)       = 0;
    M2C_FIELD(&data_021fa394, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_020c1168(8, &func_020c2c74);
    _Z24EnableSpecificInterruptsj(8);
    M2C_FIELD(&data_021fa394, s32 *, 4) = 0;
}
