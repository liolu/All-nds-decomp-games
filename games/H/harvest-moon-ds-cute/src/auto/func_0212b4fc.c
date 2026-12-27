#include "engine.h"
#include "m2c.h"

void func_0212a2a0(M2C_UNK);
void func_0212d748(M2C_UNK);

extern s32 data_021cddc8;
extern M2C_UNK data_022d07a0;

void func_0212b4fc(void) {
    if (data_021cddc8 != -1) {
        func_0212d748(data_021cddc8);
    }
    func_0212a2a0(M2C_FIELD(&data_022d07a0, s32 *, 0));
    M2C_FIELD(&data_022d07a0, s32 *, 0) = 0;
    M2C_FIELD(&data_022d07a0, s32 *, 4) = 0;
    M2C_FIELD(&data_022d07a0, s32 *, 8) = 0;
}
