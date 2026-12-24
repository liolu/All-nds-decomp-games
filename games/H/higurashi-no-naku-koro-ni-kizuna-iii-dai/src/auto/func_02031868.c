#include "m2c.h"

void func_020315bc();
extern M2C_UNK data_021089c8;

void func_02031868(void) {
    s8 var_r1;

    if (((u32) (M2C_FIELD(&data_021089c8, s32 *, 4) << 0x1F) >> 0x1F) == 0) {
        M2C_FIELD(&data_021089c8, s8 *, 0xF0) = 0;
    } else {
        M2C_FIELD(&data_021089c8, s8 *, 0xF0) = 1;
    }
    func_020315bc();
    M2C_FIELD(&data_021089c8, s32 *, 4) = (s32) (M2C_FIELD(&data_021089c8, s32 *, 4) & ~1);
}
