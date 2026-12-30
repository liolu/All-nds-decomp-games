#include "m2c.h"

M2C_UNK func_020b9aec(void *);
M2C_UNK func_020bb9bc(void *);
M2C_UNK func_020c2220(M2C_UNK *);
M2C_UNK func_020c22a4(M2C_UNK *);
extern M2C_UNK data_021f9130;
extern M2C_UNK data_021f97a8;

void func_020bbc28(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x12C)) {
        return;
    }
    func_020c2220(&data_021f97a8);
    if (M2C_FIELD(&data_021f9130, s32 *, 4) != 0) {
        func_020c2220(M2C_FIELD(&data_021f9130, s32 *, 4) + 0x4C8);
    }
    func_020bb9bc(arg2);
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s32 *, 0x130) = 0;
    M2C_FIELD(arg2, s8 *, 0x124)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x120) > 0) {
        func_020b9aec(arg2);
        M2C_FIELD(arg2, s32 *, 0x120) = 0;
    }
    func_020c22a4(&data_021f97a8);
    if (M2C_FIELD(&data_021f9130, s32 *, 4) == 0) {
        return;
    }
    func_020c22a4(M2C_FIELD(&data_021f9130, s32 *, 4) + 0x4C8);
}
