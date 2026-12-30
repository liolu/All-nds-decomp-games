#include "engine.h"
#include "m2c.h"

void func_020bb0b4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020c4068(M2C_UNK, M2C_UNK);
void func_020c4d18(M2C_UNK);

void func_020bb164(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020bb0b4(arg0, arg2, arg3);
    func_020c4068(arg0, arg0 + arg1);
    func_020c4d18(arg0);
}
