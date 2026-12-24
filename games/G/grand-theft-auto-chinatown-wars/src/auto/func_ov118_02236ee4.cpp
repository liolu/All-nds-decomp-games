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
    virtual void v(s32);
};
struct VC1 {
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
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void v();
};
extern "C" {
M2C_UNK func_02004948(...);                         
M2C_UNK func_02007728(...);              
M2C_UNK func_02007ac4(...);         
M2C_UNK func_020088d4(...);         
M2C_UNK func_02008e94(...);              
M2C_UNK func_02008efc(...);              
M2C_UNK func_0200bda4(...);                         
M2C_UNK func_0201f020(...);         
M2C_UNK func_020545f8(...);                            
M2C_UNK func_0206255c(...);                     
M2C_UNK func_02062580(...);                     
M2C_UNK func_ov118_02237ee4(...);                
extern M2C_UNK data_021716a4;
extern M2C_UNK data_02178a30;
extern s8 * data_021e1a48;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e028c;

void func_ov118_02236ee4(s8 *arg0) {
    u32 sp8;
    M2C_UNK sp0;
    M2C_UNK sp4;
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_11;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 temp_r4;
    s32 temp_r4_2;
    u32 temp_r0;
    u32 var_r4;
    s8 *var_r5;

    sp0 = (M2C_UNK) (arg0);
    func_020545f8();
    ((VC1 *) (arg0))->v();
    func_ov118_02237ee4(arg0);
    func_02062580(&data_021e1a48);
    func_0206255c(&data_021e1a48);
    temp_r4 = (s32) (M2C_FIELD(arg0, s32 *, 0x90));
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0200bda4(temp_r4);
            func_02004948(temp_r4);
        }
        M2C_FIELD(sp0, s32 *, 0x90) = (s32) (0);
    }
    func_020088d4(&data_02178a30, 0, 2);
    if (M2C_FIELD(sp0, s32 *, 0x700) != 0) {
        func_020088d4(&data_02178a30, 1, 1);
        M2C_FIELD(sp0, s32 *, 0x700) = (s32) (0);
    }
    if (M2C_FIELD(sp0, s32 *, 0x704) != 0) {
        func_020088d4(&data_02178a30, 1, 2);
        M2C_FIELD(sp0, s32 *, 0x704) = (s32) (0);
    }
    if (M2C_FIELD(sp0, s32 *, 0x708) != 0) {
        func_020088d4(&data_02178a30, 1, 3);
        M2C_FIELD(sp0, s32 *, 0x708) = (s32) (0);
    }
    func_02007728(&data_027e0118, 1);
    func_02007728(&data_027e0118, 0);
    func_02008efc(&data_02178a30, 1);
    func_02008efc(&data_02178a30, 0);
    temp_r1 = (s32) (M2C_FIELD(sp0, s32 *, 0x9A8));
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(sp0, s32 *, 0x9A8) = (s32) (0);
    }
    temp_r1_2 = (s32) (M2C_FIELD(sp0, s32 *, 0x6E0));
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(sp0, s32 *, 0x6E0) = (s32) (0);
    }
    temp_r1_3 = (s32) (M2C_FIELD(sp0, s32 *, 0x6F0));
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(sp0, s32 *, 0x6F0) = (s32) (0);
    }
    temp_r1_4 = (s32) (M2C_FIELD(sp0, s32 *, 0x71C));
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 1);
        M2C_FIELD(sp0, s32 *, 0x71C) = (s32) (0);
    }
    temp_r1_5 = (s32) (M2C_FIELD(sp0, s32 *, 0x764));
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 0);
        M2C_FIELD(sp0, s32 *, 0x764) = (s32) (0);
    }
    temp_r1_6 = (s32) (M2C_FIELD(sp0, s32 *, 0x768));
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 0);
        M2C_FIELD(sp0, s32 *, 0x768) = (s32) (0);
    }
    func_02008e94(&data_02178a30, 0);
    func_02008e94(&data_02178a30, 1);
    temp_r1_7 = (s32) (M2C_FIELD(sp0, s32 *, 0x728));
    if (temp_r1_7 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_7, 0);
        M2C_FIELD(sp0, s32 *, 0x728) = (s32) (0);
    }
    temp_r1_8 = (s32) (M2C_FIELD(sp0, s32 *, 0x72C));
    if (temp_r1_8 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_8, 0);
        M2C_FIELD(sp0, s32 *, 0x72C) = (s32) (0);
    }
    M2C_FIELD(sp0, s32 *, 0x8BC) = (s32) (0);
    M2C_FIELD(sp0, s32 *, 0x978) = (s32) (0);
    temp_r4_2 = (s32) (M2C_FIELD(sp0, s32 *, 0x754));
    if (temp_r4_2 != 0) {
        if (temp_r4_2 != 0) {
            func_0200bda4(temp_r4_2);
            func_02004948(temp_r4_2);
        }
        M2C_FIELD(sp0, s32 *, 0x754) = (s32) (0);
    }
    sp8 = (u32) (0);
    sp4 = (M2C_UNK) (sp0);
    do {
        var_r5 = (s8 *) (sp4);
        var_r4 = (u32) (0);
loop_32:
        temp_r1_9 = (s32) (M2C_FIELD(var_r5, s32 *, 0x774));
        if (temp_r1_9 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_9, 0);
            M2C_FIELD(var_r5, s32 *, 0x774) = (s32) (0);
        }
        temp_r1_10 = (s32) (M2C_FIELD(var_r5, s32 *, 0x778));
        if (temp_r1_10 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_10, 0);
            M2C_FIELD(var_r5, s32 *, 0x778) = (s32) (0);
        }
        var_r4 += 1;
        var_r5 += 0xC;
        if (var_r4 < 5U) {
            goto loop_32;
        }
        sp4 += 0x3C;
        temp_r0 = (u32) (sp8 + 1);
        sp8 = (u32) (temp_r0);
    } while (temp_r0 < 2U);
    temp_r1_11 = (s32) (M2C_FIELD(sp0, s32 *, 0x980));
    if (temp_r1_11 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_11, 0);
        M2C_FIELD(sp0, s32 *, 0x980) = (s32) (0);
    }
    func_02007728(&data_027e0118, 1);
    func_0201f020(&data_027e028c, 0, 1);
    M2C_FIELD(&data_021716a4, s8 *, 0x10) = (s8) (0);
    ((VC0 *) (&data_021e1a48))->v((s32) (1));
}
}
