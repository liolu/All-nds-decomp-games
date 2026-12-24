/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
M2C_UNK func_01ffab18(...);       
M2C_UNK func_01ffab8c(...);                   
M2C_UNK func_01ffabf4(...);                   
M2C_UNK func_02032b28(...);           
M2C_UNK func_0203c118(...);                   
M2C_UNK func_0203c130(...);    
M2C_UNK func_0203c160(...);    
M2C_UNK func_0203c250(...);         
extern s32 data_027e06f8;

void func_02029078(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, u32 *arg4, u32 *arg5) {
    M2C_UNK sp0;
    s32 sp2C[8];
    s32 sp24[2];
    s32 sp20[1];
    u32 sp1C;
    u32 sp18;
    u32 sp14;
    s32 *sp10;
    s32 spC;
    u32 sp8;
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
    sp4 = (s32) (arg3);
    func_0203c118(sp24);
    sp8 = (u32) (0);
    sp1C = (u32) ((u32) M2C_FIELD((*M2C_FIELD(sp0, s32 **, 8) + (arg1 * 4)), u16 *, 2));
    if (arg4 != NULL) {
        temp_r0 = (u32) (*arg4);
        sp8 = (u32) (temp_r0);
        sp1C = (u32) (temp_r0 + 1);
    }
    if (sp8 < sp1C) {
        spC = (s32) (arg2 * 4);
        do {
            var_r5 = (u32) (0);
            sp18 = (u32) ((u32) M2C_FIELD((spC + *M2C_FIELD(sp0, s32 **, 8)), u16 *, 2));
            if (arg5 != NULL) {
                var_r5 = (u32) (*arg5);
                sp18 = (u32) (var_r5 + 1);
            }
            if (var_r5 < sp18) {
                do {
                    func_0203c130(sp24, arg1, sp8, 0);
                    func_0203c250(sp24, arg2, var_r5);
                    var_r5 += 1;
                } while (var_r5 < sp18);
            }
            func_0203c160(sp24, arg1, sp8, 0);
            temp_r1 = (u32) (sp8 + 1);
            sp8 = (u32) (temp_r1);
        } while (temp_r1 < sp1C);
    }
    sp14 = (u32) (0);
    sp10 = (s32 *) (&data_027e06f8);
    do {
        temp_r1_2 = (s32) (*sp10);
        if (temp_r1_2 != 0) {
            (*(s32 *) sp20) = 0x64000;
            func_01ffab18(sp2C, temp_r1_2 + 0x30, sp20);
            M2C_FIELD(sp2C, s32 *, 20) = (s32) (NULL);
            M2C_FIELD(sp2C, s32 *, 24) = (s32) (0);
            M2C_FIELD(sp2C, s32 *, 28) = (s32) (1);
            func_01ffab8c(sp2C);
            if (M2C_FIELD(sp2C, s32 *, 4) <= M2C_FIELD(sp2C, s32 *, 16)) {
                do {
                    var_r5_2 = (s8 **) (M2C_FIELD(sp2C, s32 *, 20));
                    if ((var_r5_2 == NULL) || ((u32) (((VC0 *) (var_r5_2))->v() - 0x36) > 1U)) {
                        var_r5_2 = (s8 **) (NULL);
                    }
                    if (((sp4 != 0) || !(1 & M2C_FIELD(var_r5_2, u8 *, 0x59))) && (arg1 == M2C_FIELD(var_r5_2, u8 *, 0x204))) {
                        if (arg4 != NULL) {
                            if (*arg4 == M2C_FIELD(var_r5_2, u8 *, 0x205)) {
                                if (arg5 != NULL) {
                                    var_r2 = (u32) (*arg5);
                                } else {
                                    var_r2 = (u32) (0);
                                }
                                func_02032b28(var_r5_2, arg2, var_r2);
                            }
                        } else {
                            if (arg5 != NULL) {
                                var_r2_2 = (u32) (*arg5);
                            } else {
                                var_r2_2 = (u32) (0);
                            }
                            func_02032b28(var_r5_2, arg2, var_r2_2);
                        }
                    }
                    func_01ffabf4(sp2C);
                } while (M2C_FIELD(sp2C, s32 *, 4) <= M2C_FIELD(sp2C, s32 *, 16));
            }
        }
        sp10 = (s32 *) ((s8 *) sp10 + 4);
        temp_r0_2 = (u32) (sp14 + 1);
        sp14 = (u32) (temp_r0_2);
    } while (temp_r0_2 < 2U);
}
}
