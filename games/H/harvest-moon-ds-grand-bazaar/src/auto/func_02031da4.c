#include "m2c.h"

extern M2C_UNK data_02259384;

void func_02031da4(void) {
    if (M2C_FIELD(&data_02259384, s32 *, 0x204) != 0) {
        M2C_FIELD(&data_02259384, s32 *, 0x260) = 0;
        return;
    }
    if (M2C_FIELD(&data_02259384, s32 *, 0x200) != 0) {
        M2C_FIELD(&data_02259384, s32 *, 0x260) = 0xA;
        return;
    }
    M2C_FIELD(&data_02259384, s32 *, 0x260) = 0xE;
}
