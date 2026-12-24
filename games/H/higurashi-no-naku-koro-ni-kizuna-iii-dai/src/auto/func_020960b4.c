#include "m2c.h"

void func_02003e44();
s32 func_02095520();
extern M2C_UNK data_020f2ff8;

void func_020960b4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[64];

    func_02003e44(sp0, &data_020f2ff8, arg0, arg3);
    func_02095520(sp0);
}
