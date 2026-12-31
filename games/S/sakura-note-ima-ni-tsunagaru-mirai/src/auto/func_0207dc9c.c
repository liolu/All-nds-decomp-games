#include "m2c.h"

s32 func_0203dfb4();
extern M2C_UNK data_021bca48;

void func_0207dc9c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, u16 arg6) {
    if (((struct { u8 p[0x24]; s32 v[1]; } *) (arg0))->v[arg2] != -1) {
        return;
    }
    ((struct { u8 p[0x24]; s32 v[1]; } *) (arg0))->v[arg2] = func_0203dfb4(&data_021bca48, arg1, -1, arg3, arg4, arg5, arg6);
}
