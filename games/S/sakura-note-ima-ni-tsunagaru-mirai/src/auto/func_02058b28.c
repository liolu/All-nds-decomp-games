#include "m2c.h"

void func_02053910();
extern s32 data_021c1500;

void func_02058b28(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02053910(data_021c1500, arg1, arg2, arg3, arg4);
    *(M2C_UNK *)arg3 = (s32) (*(M2C_UNK *)arg3 << 0xC);
    *(M2C_UNK *)arg4 = (s32) (*(M2C_UNK *)arg4 << 0xC);
}
