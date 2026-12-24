/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c20c8();
void func_020c8284();
void func_020c29bc();
extern M2C_UNK data_02162a4c;

s32 func_020c8014(s32 arg0, void *arg1, void *arg2, s32 arg3, s16 arg4, s16 arg5) {
    func_020c20c8(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02162a4c;
    M2C_FIELD(arg0, s8 *, 0x138)   = 1;
    M2C_FIELD(arg0, s32 *, 0x120)  = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x124)  = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x128)  = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x12C)  = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x130)  = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x134)  = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s16 *, 0xE0)   = (s16) arg4;
    M2C_FIELD(arg0, s16 *, 0xE4)   = (s16) arg5;
    M2C_FIELD(arg0, s32 *, 0xB4)   = (s32) M2C_FIELD(arg0, s32 *, 0x120);
    M2C_FIELD(arg0, s32 *, 0xB8)   = (s32) M2C_FIELD(arg0, s32 *, 0x124);
    M2C_FIELD(arg0, s32 *, 0xBC)   = (s32) M2C_FIELD(arg0, s32 *, 0x128);
    if (arg3 == 0) {
        func_020c8284(arg0);
    }
    func_020c29bc(arg0);
    return arg0;
}
