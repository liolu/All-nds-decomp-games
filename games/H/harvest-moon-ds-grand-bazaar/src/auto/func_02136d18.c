#include "m2c.h"

M2C_UNK func_020c5b90();                   /* extern */
M2C_UNK func_020c5c14();                   /* extern */
M2C_UNK func_0213429c();                      /* extern */
M2C_UNK func_02136a34();                      /* extern */
extern M2C_UNK data_02284b10;
extern M2C_UNK data_02285188;

void func_02136d18(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x12C)) {
        return;
    }
    func_020c5b90(&data_02285188);
    if (M2C_FIELD(&data_02284b10, s32 *, 4) != 0) {
        func_020c5b90(M2C_FIELD(&data_02284b10, s32 *, 4) + 0x4C8);
    }
    func_02136a34(arg2);
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s32 *, 0x130) = 0;
    M2C_FIELD(arg2, s8 *, 0x124)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x120) > 0) {
        func_0213429c(arg2);
        M2C_FIELD(arg2, s32 *, 0x120) = 0;
    }
    func_020c5c14(&data_02285188);
    if (M2C_FIELD(&data_02284b10, s32 *, 4) == 0) {
        return;
    }
    func_020c5c14(M2C_FIELD(&data_02284b10, s32 *, 4) + 0x4C8);
}
