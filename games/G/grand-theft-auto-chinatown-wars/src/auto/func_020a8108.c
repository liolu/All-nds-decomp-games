/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020aa758();
void func_020a8160();
void func_020aa800();
extern void *data_027e06f8;

void func_020a8108(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    void *temp_r1;

    func_020aa758((s32) spC, arg5);
    (*(s32 *) sp18)           = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(sp18, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(sp18, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
    temp_r1                   = data_027e06f8 + 0x30;
    (*(s32 *) sp24)           = M2C_FIELD(data_027e06f8, s32 *, 0x30);
    M2C_FIELD(sp24, s32 *, 4) = M2C_FIELD(temp_r1, s32 *, 4);
    M2C_FIELD(sp24, s32 *, 8) = M2C_FIELD(temp_r1, s32 *, 8);
    func_020a8160(arg0, (s32) sp24, (s32) sp18, arg2, /* extra? */ arg3, /* extra? */ arg4, /* extra? */ spC);
    func_020aa800((s32) spC);
}
