/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void *v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void *v(s32, s32, s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v(s32, s32, s32);
};
extern "C" {
typedef struct {
    s32 w[3];
} Copy12;

void func_02033d10(...);
s32 func_020270e8(...);
s32 func_02038dd8(...);
s32 func_02038e68(...);
s32 func_02039948(...);
void func_0201b708(...);
void func_0203822c(...);
void func_0203d3fc(...);
void func_0203d3d4(...);
s32 func_0202b4e0(...);
s32 func_0202c4dc(...);
void func_02033514(...);
void func_02030a9c(...);
void func_02033524(...);
void func_0205a43c(...);
void func_0203d294(...);
void func_0205a504(...);
void func_0201ccc0(...);
s32 func_02002288(...);
M2C_UNK func_0201ca54(...);
extern s32 data_0207aa20;
extern M2C_UNK data_0207aa24;
extern M2C_UNK data_0207aa30;
extern s8 *data_0207c808;
extern s32 data_02084fec;
extern u8 data_02085d34;

s32 func_02033a40(s32 arg0, s32 arg1) {
    s32 tmp_0;
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    M2C_UNK var_r2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;
    u32 var_r9;
    s8 *temp_r0_5;
    s8 *temp_r0_7;
    s8 *temp_r5;

    func_02033d10(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (0);
    var_r0                       = (s32) (func_020270e8(0x238));
    if (var_r0 != 0) {
        var_r0 = (s32) (func_02038dd8(var_r0, arg0));
    }
    M2C_FIELD(arg0, s32 *, 0x210) = (s32) (var_r0);
    if (arg1 == 0) {
        if (func_02038e68(((s32) (M2C_FIELD(arg0, s32 *, 0x210)))) == 0) {
            func_02033d10(arg0);
            return (s32) (0);
        }
        goto block_7;
    }
    if (func_02039948(((s32) (M2C_FIELD(arg0, s32 *, 0x210)))) == 0) {
        func_02033d10(arg0);
        return (s32) (0);
    }
block_7:
    tmp_0 = M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x210), s32 *, 0x134);
    func_0201b708(data_02084fec, tmp_0);
    func_0203822c(M2C_FIELD(arg0, s32 *, 0x210));
    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x210));
    temp_r0_3 = (s32) (((VC2 *) (temp_r0_2))->v((s32) (0), (s32) (M2C_FIELD(data_0207c808, s32 *, 0x2BC)), (s32) (0)));
    if (temp_r0_3 == 0) {
        func_02033d10(arg0);
        return (s32) (0);
    }
    if (M2C_FIELD(data_0207c808, s32 *, 0x2BC) == 0) {
        var_r2 = (M2C_UNK) (1);
    } else {
        var_r2 = (M2C_UNK) (0);
    }
    temp_r0_4 = (s32) (M2C_FIELD(arg0, s32 *, 0x210));
    temp_r0_5 = (s8 *) (((VC1 *) (temp_r0_4))->v((s32) (0), (s32) (var_r2), (s32) (temp_r0_3)));
    if (temp_r0_5 == 0) {
        func_02033d10(arg0);
        return (s32) (0);
    }
    if (data_02085d34 == 0) {
        func_0203d3fc(temp_r0_3);
        M2C_FIELD(temp_r0_5, s32 *, 0x120) = (s32) (temp_r0_3);
        func_0203d3d4(temp_r0_5);
        temp_r4                      = (s32) (M2C_FIELD(
            (s8 *) func_0202c4dc(func_0202b4e0(M2C_FIELD(arg0, s32 *, 0x210), (s32) M2C_FIELD(temp_r0_3, u8 *, 0x12C)), 1),
            s32 *, 0x10));
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (0xF000);
        M2C_FIELD(arg0, s32 *, 0x9C) = (s32) (0x37000);
        *(Copy12 *) sp10             = *(Copy12 *) (arg0 + 0xC0);
        *(Copy12 *) sp28             = *(Copy12 *) sp10;
        M2C_FIELD(sp28, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0x9C));
        if (arg1 == 0) {
            M2C_FIELD(sp28, s32 *, 4) = (s32) (data_0207aa20);
        }
        M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (0);
        func_0201ca54(sp8, temp_r4);
        func_0201ca54(sp0, temp_r4);
        func_02033514(arg0 + 0x20, M2C_FIELD(sp8, s32 *, 0), 0, M2C_FIELD(sp0, s32 *, 4));
        func_02030a9c(arg0 + 0x20, M2C_FIELD(sp28, s32 *, 0), M2C_FIELD(sp28, s32 *, 4));
        func_02033524(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x98));
        func_0205a43c(arg0 + 0x20);
        M2C_FIELD(arg0, s8 *, 0xA4) = (s8) (0);
    } else {
        temp_r0_6 = (s32) (M2C_FIELD(arg0, s32 *, 0x210));
        temp_r4_2 = (s32) (M2C_FIELD(temp_r0_6, s32 *, 0x1B4));
        temp_r5   = (s8 *) (M2C_FIELD(temp_r0_6, s8 **, 0x1B8));
        func_0203d294(temp_r4_2);
        M2C_FIELD(temp_r5, s32 *, 0x120) = (s32) (temp_r4_2);
        func_0203d3d4(temp_r5);
        M2C_FIELD(arg0, s32 *, 0x138) = (s32) (temp_r4_2);
        func_0205a504(arg0 + 0x20);
        M2C_FIELD(arg0, s8 *, 0xA4) = (s8) (0);
    }
    var_r9 = (u32) (0);
    while (var_r9 < 5U) {
        temp_r0_7 = (s8 *) (((VC0 *) (M2C_FIELD(arg0, s32 *, 0x210)))->v());
        if (temp_r0_7 != 0) {
            func_0201ccc0(M2C_FIELD(temp_r0_7, s32 *, 0x114), temp_r0_7 + 0xCC, temp_r0_7 + 0xD4, sp1C);
            M2C_FIELD(temp_r0_7, s16 *, 0xD8) = (s16) ((s16) func_02002288(sp1C, &data_0207aa24));
            M2C_FIELD(temp_r0_7, s16 *, 0xDA) = (s16) ((s16) func_02002288(sp1C, &data_0207aa30));
        }
        var_r9 += 1;
    }
    return (s32) (1);
}
}
