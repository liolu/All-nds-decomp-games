#include "m2c.h"

void func_0203837c();
void func_02038708();
void func_01ff873c();
void func_02038998();
s32 func_020bd2fc();
void func_020bd074();
void func_020bd21c();
void func_02038eb4(void *arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x3FC);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0203837c(arg0 + 0x348, arg0 + 0x1D8);
            func_02038708(arg0 + 0x348, arg0 + 0x1E4);
            break;
        case 1:
            func_0203837c(arg0 + 0x348, sp18);
            func_02038708(arg0 + 0x348, spC);
            func_01ff873c(spC, arg0 + 0x404, M2C_FIELD(arg0, s32 *, 0x400), sp0);
            M2C_FIELD(arg0, s32 *, 0x1E4) = (*(s32 *) sp0);
            M2C_FIELD(arg0, s32 *, 0x1E8) = M2C_FIELD(sp0, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x1EC) = M2C_FIELD(sp0, s32 *, 8);
            func_01ff873c(sp18, arg0 + 0x404, M2C_FIELD(arg0, s32 *, 0x400), sp0);
            M2C_FIELD(arg0, s32 *, 0x1D8) = (*(s32 *) sp0);
            M2C_FIELD(arg0, s32 *, 0x1DC) = M2C_FIELD(sp0, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x1E0) = M2C_FIELD(sp0, s32 *, 8);
            break;
        case 2:
            func_02038998(arg0 + 0x348, M2C_FIELD(arg0, s32 *, 0x400));
            func_0203837c(arg0 + 0x348, arg0 + 0x1D8);
            func_02038708(arg0 + 0x348, arg0 + 0x1E4);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
    M2C_FIELD(arg0, s32 *, 0x20C) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    func_020bd2fc(arg0 + 0x1E4, arg0 + 0x1D8, arg0 + 0x1F0);
    temp_r0_2 = arg0 + 0x1F0;
    func_020bd074(temp_r0_2, temp_r0_2);
    temp_r0_3 = arg0 + 0x208;
    func_020bd074(temp_r0_3, temp_r0_3);
    func_020bd21c(arg0 + 0x208, arg0 + 0x1F0, arg0 + 0x1FC);
    temp_r0_4 = arg0 + 0x1FC;
    func_020bd074(temp_r0_4, temp_r0_4);
}
