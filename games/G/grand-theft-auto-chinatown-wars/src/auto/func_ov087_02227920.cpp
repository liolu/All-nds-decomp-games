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
void func_020af454(...);
void func_ov087_02227ac4(...);
void func_ov087_02227a0c(...);
s32 func_020aa570(...);
void func_020a17e8(...);
void func_020a1684(...);
void func_01fff558(...);
void func_020a3818(...);
void func_02001970(...);
void func_020a7674(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222aeb4;
extern M2C_UNK data_ov087_0222bb48;

void func_ov087_02227920(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];

    func_020af454(arg0);
    ((VC0 *) ((M2C_UNK *) arg0))->v();
    func_ov087_02227ac4(arg0);
    func_ov087_02227a0c(arg0);
    if (func_020aa570(arg0 + 0x2568) != 0) {
        func_020a17e8(arg0 + 0x2568, 1, 1, 0, 0, 0);
        func_020a1684(arg0 + 0x2568, 1);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov087_0222bb48));
    func_020a3818(sp14, &data_ov087_0222aeb4);
    func_02001970(sp10, 0xF000);
    func_020a7674(&data_021ec67c, sp14, sp10, sp8);
    func_02002a58(sp8);
}
}
