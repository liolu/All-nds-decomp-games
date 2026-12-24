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
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abcc4(...);
void func_ov089_0222531c(...);
s32 func_020a6c54(...);
void func_02016c74(...);
void func_020af454(...);
void func_ov089_022262f0(...);
s32 func_ov089_02225004(...);
void func_020b8618(...);
void func_ov089_02225c7c(...);
void func_020ac084(...);
void func_020ad988(...);
void func_020ada7c(...);
void func_ov089_02225a44(...);
void func_01fff558(...);
void func_ov089_02225cc8(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_02229d80;
extern M2C_UNK data_ov089_02229d88;
extern M2C_UNK data_ov089_0222a090;

void func_ov089_02225b74(s32 arg0) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r5;

    func_020abcc4(sp34, &data_021ec67c);
    func_ov089_0222531c(sp2C, arg0 + 0x2F8);
    temp_r5 = (s32) (func_020a6c54(sp34, sp2C));
    func_02016c74(sp2C);
    func_02016c74(sp34);
    if (temp_r5 != 0) {
        func_020af454(arg0);
        ((VC0 *) ((M2C_UNK *) arg0))->v();
        func_ov089_022262f0(arg0);
        if (func_ov089_02225004(arg0 + 0x2F8) != 0) {
            func_ov089_0222531c(sp24, arg0 + 0x2F8);
            func_020b8618(sp24, 0);
            func_02016c74(sp24);
        }
        func_ov089_02225c7c(arg0 + 0x208);
        func_020ac084(&data_021ec67c);
        func_020ad988(&data_021ec67c, 0, 0, 1, 1);
        func_020ada7c(&data_021ec67c, 0, 1);
        func_ov089_02225a44(sp1C, arg0 + 0x374);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov089_0222a090));
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov089_02229d88));
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov089_02229d80));
        func_ov089_02225cc8(arg0 + 0xC8, sp1C, sp14, spC, sp4);
        func_02002a58(sp4);
        func_02002a58(spC);
        func_02002a58(sp14);
        func_02016c74(sp1C);
    }
}
}
