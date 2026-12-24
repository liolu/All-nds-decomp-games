/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
void func_0203c118(...);
void func_0203c130(...);
void func_0203c200(...);
void func_0203c160(...);
void func_01ffab18(...);
void func_01ffab8c(...);
void func_02032a10(...);
void func_01ffabf4(...);
extern s32 data_027e06f8;

void func_02028f14(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, u32 *arg4, u32 *arg5) {
    M2C_UNK sp0;
    s32 sp30[8];
    s32 sp28[2];
    s32 sp24[1];
    u32 sp20;
    u32 sp1C;
    u32 sp18;
    s32 *sp14;
    s32 sp10;
    u32 spC;
    s32 sp8;
    s32 sp4;
    s32 temp_r1_2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r1;
    u32 var_r2;
    u32 var_r2_2;
    u32 var_r5;
    s8 **var_r5_2;

    sp0 = (M2C_UNK) (arg0);
    sp4 = (s32) (arg1);
    sp8 = (s32) (arg3);
    func_0203c118((s32) sp28);
    spC  = (u32) (0);
    sp20 = (u32) ((u32) M2C_FIELD((*M2C_FIELD(sp0, s32 **, 8) + (sp4 * 4)), u16 *, 2));
    if (arg4 != NULL) {
        temp_r0 = (u32) (*arg4);
        spC     = (u32) (temp_r0);
        sp20    = (u32) (temp_r0 + 1);
    }
    if (spC < sp20) {
        sp10 = (s32) (arg2 * 4);
        do {
            func_0203c130((s32) sp28, sp4, (s32) spC, 1);
            var_r5 = (u32) (0);
            sp1C   = (u32) ((u32) M2C_FIELD((sp10 + *M2C_FIELD(sp0, s32 **, 8)), u16 *, 2));
            if (arg5 != NULL) {
                var_r5 = (u32) (*arg5);
                sp1C   = (u32) (var_r5 + 1);
            }
            if (var_r5 < sp1C) {
                do {
                    func_0203c200((s32) sp28, arg2, (s32) var_r5);
                    var_r5 += 1;
                } while (var_r5 < sp1C);
            }
            func_0203c160((s32) sp28, sp4, (s32) spC, 1);
            temp_r1 = (u32) (spC + 1);
            spC     = (u32) (temp_r1);
        } while (temp_r1 < sp20);
    }
    sp18 = (u32) (0);
    sp14 = (s32 *) (&data_027e06f8);
    do {
        temp_r1_2 = (s32) (*sp14);
        if (temp_r1_2 != 0) {
            (*(s32 *) sp24) = 0x64000;
            func_01ffab18((s32) sp30, temp_r1_2 + 0x30, (s32) sp24);
            M2C_FIELD(sp30, s32 *, 20) = (s32) (NULL);
            M2C_FIELD(sp30, s32 *, 24) = (s32) (0);
            M2C_FIELD(sp30, s32 *, 28) = (s32) (1);
            func_01ffab8c((s32) sp30);
            if (M2C_FIELD(sp30, s32 *, 4) <= M2C_FIELD(sp30, s32 *, 16)) {
                do {
                    var_r5_2 = (s8 **) (M2C_FIELD(sp30, s32 *, 20));
                    if ((var_r5_2 == NULL) || ((u32) (((VC0 *) (var_r5_2))->v() - 0x36) > 1U)) {
                        var_r5_2 = (s8 **) (NULL);
                    }
                    if (((sp8 != 0) || !(1 & M2C_FIELD(var_r5_2, u8 *, 0x59))) && (sp4 == M2C_FIELD(var_r5_2, u8 *, 0x204))) {
                        if (arg4 != NULL) {
                            if (*arg4 == M2C_FIELD(var_r5_2, u8 *, 0x205)) {
                                if (arg5 != NULL) {
                                    var_r2 = (u32) (*arg5);
                                } else {
                                    var_r2 = (u32) (0);
                                }
                                func_02032a10((s32) var_r5_2, arg2, (s32) var_r2);
                            }
                        } else {
                            if (arg5 != NULL) {
                                var_r2_2 = (u32) (*arg5);
                            } else {
                                var_r2_2 = (u32) (0);
                            }
                            func_02032a10((s32) var_r5_2, arg2, (s32) var_r2_2);
                        }
                    }
                    func_01ffabf4((s32) sp30);
                } while (M2C_FIELD(sp30, s32 *, 4) <= M2C_FIELD(sp30, s32 *, 16));
            }
        }
        sp14      = (s32 *) ((s8 *) sp14 + 4);
        temp_r0_2 = (u32) (sp18 + 1);
        sp18      = (u32) (temp_r0_2);
    } while (temp_r0_2 < 2U);
}
}
