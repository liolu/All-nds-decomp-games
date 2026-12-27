#include "engine.h"
#include "m2c.h"

M2C_UNK func_0212d350(void);
void func_0212d364(M2C_UNK);
M2C_UNK func_021329ac(void);

extern M2C_UNK data_022d2898;

s32 func_02132318(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0212d350();
    if (M2C_FIELD(&data_022d2898, s32 *, 0) != 0) {
        func_0212d364(temp_r0);
        return 1;
    }
    M2C_FIELD(&data_022d2898, s32 *, 0) = 1;
    func_0212d364(temp_r0);
    M2C_FIELD(&data_022d2898, s32 *, 0x14) = 1;
    M2C_FIELD(&data_022d2898, s32 *, 0x18) = 0;
    M2C_FIELD(&data_022d2898, s32 *, 4)    = arg1;
    M2C_FIELD(&data_022d2898, s32 *, 8)    = arg0;
    M2C_FIELD(&data_022d2898, s32 *, 0x10) = arg2;
    if (func_021329ac() != 0) {
        return 0;
    }
    return 3;
}
