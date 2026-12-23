#include "engine.h"
#include "m2c.h"

M2C_UNK func_020047d4(M2C_UNK);
void func_020063bc(s32);

extern M2C_UNK data_020aa0e8;

void func_020065f4(void) {
    if (M2C_FIELD(&data_020aa0e8, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020aa0e8, u16 *, 0) = 1U;
    func_020063bc(1);
    M2C_FIELD(&data_020aa0e8, s32 *, 4) = 0;
    M2C_FIELD(&data_020aa0e8, s32 *, 8) = 0;
    func_020047d4(0x10);
}
