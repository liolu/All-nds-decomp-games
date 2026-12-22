#include "m2c.h"

M2C_UNK func_02006d10();                   /* extern */
M2C_UNK func_02006d94();                   /* extern */
M2C_UNK func_02096184();                      /* extern */
M2C_UNK func_02098f34();                      /* extern */
extern M2C_UNK data_02158bb0;
extern M2C_UNK data_02159228;

void func_02099218(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x12C)) {
        return;
    }
    func_02006d10(&data_02159228);
    if (M2C_FIELD(&data_02158bb0, s32 *, 4) != 0) {
        func_02006d10(M2C_FIELD(&data_02158bb0, s32 *, 4) + 0x4C8);
    }
    func_02098f34(arg2);
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s32 *, 0x130) = 0;
    M2C_FIELD(arg2, s8 *, 0x124)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x120) > 0) {
        func_02096184(arg2);
        M2C_FIELD(arg2, s32 *, 0x120) = 0;
    }
    func_02006d94(&data_02159228);
    if (M2C_FIELD(&data_02158bb0, s32 *, 4) == 0) {
        return;
    }
    func_02006d94(M2C_FIELD(&data_02158bb0, s32 *, 4) + 0x4C8);
}
