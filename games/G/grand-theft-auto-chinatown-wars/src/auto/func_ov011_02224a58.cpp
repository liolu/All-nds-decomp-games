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
void func_ov011_022249b4(...);
void func_01fff558(...);
s32 func_ov011_02225028(...);
void func_ov011_02224b04(...);
void func_02002a58(...);
void func_ov011_02225030(...);
void func_ov011_02224974(...);
s32 func_ov011_02225054(...);
s32 func_020a8474(...);
void func_020a8384(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov011_02226d38;
extern M2C_UNK data_ov011_02226e00;

void func_ov011_02224a58(s32 arg0, s32 arg1) {
    s32 sp2C[2];
    s32 sp24[2];

    func_ov011_022249b4(arg0, 1);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov011_02226d38));
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov011_02226e00));
    func_ov011_02224b04(arg0 + 0x124, func_ov011_02225028(arg0 + 0xD0, arg1), sp2C, sp24);
    func_02002a58(sp24);
    func_02002a58(sp2C);
    func_ov011_02225030(arg0);
    func_ov011_02224974(arg0);
    func_020a8384(&data_021ec7a8, 0x4C0,
                  func_020a8474(&data_021ec7a8, func_ov011_02225054(func_ov011_02225028(arg0 + 0xD0, arg1))), 0, 0, 0, 0, 0,
                  0xD2, 0, 1, 1, 1);
    ((VC0 *) ((M2C_UNK *) arg0))->v();
}
}
