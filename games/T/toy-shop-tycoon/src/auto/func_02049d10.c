/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0201ca64();
void func_02049e10();
void func_02049f4c();
void func_0204a088();
void func_0204a1a8();
void func_02049d10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s8 *arg6) {
    void *tmp_3;
    void *tmp_2;
    void *tmp_1;
    void *tmp_0;
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    if (arg1 == 0) {
        *arg6 = 2;
        func_0201ca64(sp1C, arg2);
        tmp_0 = (void *) (sp1C);
        func_02049e10(arg0, tmp_0, arg3, arg4, arg5);
        return;
    } else if (arg1 == 1) {
        *arg6 = 2;
        func_0201ca64(sp14, arg2);
        tmp_1 = (void *) (sp14);
        func_02049f4c(arg0, tmp_1, arg3, arg4, arg5);
        return;
    } else if (arg1 == 2) {
        *arg6 = 4;
        func_0201ca64(spC, arg2);
        tmp_2 = (void *) (spC);
        func_0204a088(arg0, tmp_2, arg3, arg4, arg5);
        return;
    } else if (arg1 == 3) {
        *arg6 = 2;
        func_0201ca64(sp4, arg2);
        tmp_3 = (void *) (sp4);
        func_0204a1a8(arg0, tmp_3, arg3, arg4, arg5);
        return;
    }
}
