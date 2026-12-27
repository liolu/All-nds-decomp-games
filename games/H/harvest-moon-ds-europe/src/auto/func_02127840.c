#include "m2c.h"

M2C_UNK func_020bf294(s32);                         /* extern */
M2C_UNK func_02127784();                            /* extern */
M2C_UNK func_021277e0();                            /* extern */
extern M2C_UNK data_022bd60c;

void func_02127840(void) {
    func_02127784();
    func_021277e0();
    func_020bf294(M2C_FIELD(&data_022bd60c, s32 *, 0x24));
    M2C_FIELD(&data_022bd60c, s32 *, 0x24) = 0;
    M2C_FIELD(&data_022bd60c, s16 *, 0x28) = 0;
    func_020bf294(M2C_FIELD(&data_022bd60c, s32 *, 0x3c));
    M2C_FIELD(&data_022bd60c, s32 *, 0x3c) = 0;
    M2C_FIELD(&data_022bd60c, s16 *, 0x40) = 0;
    func_020bf294(M2C_FIELD(&data_022bd60c, s32 *, 0x8));
    M2C_FIELD(&data_022bd60c, s32 *, 0x8) = 0;
    M2C_FIELD(&data_022bd60c, s32 *, 0x4) = 0;
}
