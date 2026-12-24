/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aa570(...);
void func_02022ad8(...);
void func_020b400c(...);
void func_020aca90(...);
void func_020a2660(...);
void func_020af480(...);
void func_ov020_02221590(...);
void func_020a7564(...);
void func_020ac720(...);
void func_020a719c(...);
void func_02002008(...);
void func_020a15b0(...);
void func_020a1644(...);
s32 func_020a17c8(...);
void func_01fff558(...);
void func_020a7770(...);
void func_02002a58(...);
void func_020b61e8(...);
extern M2C_UNK data_021de1d8;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov020_02227908;
extern M2C_UNK data_ov020_02227910;
extern M2C_UNK data_ov020_02227918;

void func_ov020_02220d74(s8 *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (4);
    if (func_020aa570(arg0 + 0x38) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
    }
    func_02022ad8(&data_021de1d8, arg0 + 0x78);
    if (M2C_FIELD(arg0, s32 *, 0x68) == 2) {
        func_020b400c(sp20, &data_021ec67c);
        func_020aca90(arg0 + 0x30, sp20, 0x20100000);
        func_020a2660(sp20);
        func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227918));
        return;
    }
    func_ov020_02221590(sp40, arg0);
    func_020a7564(arg0 + 0x30, sp40);
    func_ov020_02221590(sp34, arg0);
    func_020ac720(arg0 + 0x30, sp34, 0xC00000);
    func_020a719c(arg0 + 0x30, 1);
    func_02002008(sp1C, 1);
    func_ov020_02221590(sp28, arg0);
    func_020a15b0(sp14, sp28, sp1C, 0, 0);
    func_020a1644(arg0 + 0x44, sp14);
    func_020a17c8(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov020_02227910));
    func_020a7770(arg0 + 0x30, arg0 + 0x44, spC);
    func_02002a58(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov020_02227908));
    func_020b61e8(&data_021ebfe2, 0x78, sp4);
    func_02002a58(sp4);
}
}
