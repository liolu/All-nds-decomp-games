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
void func_020a854c(...);
void func_020a8364(...);
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_02002008(...);
void func_020aa9e0(...);
void func_020aa758(...);
void func_020a8108(...);
void func_01fff558(...);
void func_020a7770(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222cadc;
extern M2C_UNK data_ov083_0222d6d0;

void func_ov083_02229dcc(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];

    func_020af454(arg0);
    ((VC0 *) ((M2C_UNK *) arg0))->v();
    func_020a854c(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 1, 1, 1, 1);
    func_020a3818(sp40, &data_ov083_0222cadc);
    func_020a7edc(sp34, &data_021ec7a8, sp40, 1, 1);
    func_020aa8d0(arg0 + 0x1AD8, sp34);
    func_020aa800(sp34);
    func_02002008(sp18, 3);
    func_020aa9e0(arg0 + 0x1AD8, sp18);
    func_020aa758(sp1C, arg0 + 0x1AD8);
    func_020a3818(sp28, &data_ov083_0222cadc);
    func_020a8108(&data_021ec7a8, sp28, 0, 0x4C5, 7, sp1C);
    func_020aa800(sp1C);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov083_0222d6d0));
    func_020a7770(&data_021ec67c, arg0 + 0x1AD8, sp10);
    func_02002a58(sp10);
}
}
