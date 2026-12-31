#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual s32 v(s32, s32, s32);
};
extern "C" {
s32 func_0202fa9c(...);                       
s32 func_02073cd4(...);                                
s32 func_02073e44(...);                
M2C_UNK func_020740cc(...);        
M2C_UNK func_02075078(...);            
s32 func_0207a334(...);                
M2C_UNK func_0207a378(...);            
extern M2C_UNK data_021b19e0;

void func_0207afe8(s8 *arg0, s32 arg1, u32 arg2, u32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r5;

    if (arg1 == 1) {
        if (func_02073e44(arg0, arg2, arg3) != 0) {
            func_020740cc(arg0, 0, 8);
            M2C_FIELD(arg0, s32 *, 0x88) = (s32) (4);
            return;
        }
        if (arg2 > 0xE8U) {
            temp_r0 = (s32) (func_02073cd4(arg0) - 1);
            if ((arg3 >= 0x20U) && (arg3 <= 0x30U)) {
                temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x5C));
                if (temp_r1 <= 0) {
                    return;
                }
                func_02075078(arg0, temp_r1, temp_r1 - 1);
                M2C_FIELD(arg0, s32 *, 0x5C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x5C) - 1));
                M2C_FIELD(arg0, s32 *, 0x4E0) = (s32) (1);
                func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0x90));
                M2C_FIELD(arg0, s32 *, 0x88) = (s32) (3);
                return;
            }
            if (arg3 < 0x90U) {
                return;
            }
            if (arg3 > 0xA0U) {
                return;
            }
            temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x5C));
            if (temp_r1_2 >= temp_r0) {
                return;
            }
            func_02075078(arg0, temp_r1_2, temp_r1_2 + 1);
            M2C_FIELD(arg0, s32 *, 0x5C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 1));
            M2C_FIELD(arg0, s32 *, 0x4E0) = (s32) (1);
            func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0x90));
            M2C_FIELD(arg0, s32 *, 0x88) = (s32) (3);
            return;
        }
        temp_r0_2 = (s32) (((VC0 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0x60)), (s32) (arg2), (s32) (arg3)));
        if (temp_r0_2 == -1) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (temp_r0_2);
        M2C_FIELD(arg0, s16 *, 0x8C) = (s16) (0);
        M2C_FIELD(arg0, s32 *, 0x88) = (s32) (2);
        return;
    }
    if (func_0202fa9c(&data_021b19e0) == 0) {
        return;
    }
    temp_r5 = (s32) (func_0207a334(arg0, arg2, arg3));
    func_0207a378(arg0, arg2, arg3);
    if (temp_r5 < 0) {
        return;
    }
    temp_r1_3 = (s32) (M2C_FIELD(arg0, s32 *, 0x5C));
    if (temp_r5 == temp_r1_3) {
        return;
    }
    func_02075078(arg0, temp_r1_3, temp_r5);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (temp_r5);
    M2C_FIELD(arg0, s32 *, 0x4E0) = (s32) (0);
    func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0x90));
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) (3);
}
}
