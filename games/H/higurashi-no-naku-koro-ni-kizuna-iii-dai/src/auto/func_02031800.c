#include "m2c.h"

s32 func_020aa878();
void func_0203154c();
extern M2C_UNK data_021089c8;

void func_02031800(s32 arg0) {
    func_0203154c((s32) (s16) func_020aa878(0, arg0), 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0x400, 0, 0);
    M2C_FIELD(&data_021089c8, s32 *, 4) = (s32) ((M2C_FIELD(&data_021089c8, s32 *, 4) & ~1) | 1);
}
