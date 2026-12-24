/* compiler: 2.0/sp1p6 -thumb */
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
    virtual void v(s32, s32);
};
extern "C" {
M2C_UNK func_02004948(...);                         
M2C_UNK func_02007ac4(...);         
M2C_UNK func_020088d4(...);         
M2C_UNK func_020089d0(...);    
M2C_UNK func_0200bda4(...);                         
M2C_UNK func_02057ddc(...);                      
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;

void func_ov116_02236980(s8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r5;
    s32 temp_r5_2;

    func_020088d4(&data_02178a30, 1, 3);
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x3B4));
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x3B4) = (s32) (0);
    }
    temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x3B8));
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, s32 *, 0x3B8) = (s32) (0);
    }
    temp_r1_3 = (s32) (M2C_FIELD(arg0, s32 *, 0x39C));
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x39C) = (s32) (0);
    }
    temp_r1_4 = (s32) (M2C_FIELD(arg0, s32 *, 0x3A0));
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 1);
        M2C_FIELD(arg0, s32 *, 0x3A0) = (s32) (0);
    }
    temp_r1_5 = (s32) (M2C_FIELD(arg0, s32 *, 0x3A4));
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 0);
        M2C_FIELD(arg0, s32 *, 0x3A4) = (s32) (0);
    }
    func_02057ddc(arg0 + 0x3BC);
    ((VC0 *) ((s8 *)(arg0) + 0x3BC))->v((s32) (1), (s32) (0));
    temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 0x8E4));
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x8E4) = (s32) (0);
    }
    temp_r5_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x8E8));
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_0200bda4(temp_r5_2);
            func_02004948(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0x8E8) = (s32) (0);
    }
    func_020089d0(&data_02178a30, 0, 0x2000, 0);
}
}
