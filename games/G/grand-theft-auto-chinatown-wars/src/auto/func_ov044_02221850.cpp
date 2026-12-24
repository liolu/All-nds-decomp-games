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
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a80cc(...);
void func_ov044_022218f0(...);
void func_ov044_02221938(...);
void func_01fff558(...);
void func_020a7770(...);
void func_02002a58(...);
void func_020ace18(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov044_02225740;
extern M2C_UNK data_ov044_02225748;

void func_ov044_02221850(s8 *arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    func_020a7edc(sp14, &data_021ec7a8, arg0 + 0x3C, 1, 1);
    func_020aa8d0(arg0 + 0x30, sp14);
    func_020aa800(sp14);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov044_022218f0(arg0, 0);
    func_ov044_02221938(arg0, 0);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov044_02225748));
    func_020a7770(arg0 + 0x1C, arg0 + 0x30, spC);
    func_02002a58(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov044_02225740));
    func_020ace18(&data_021ec67c, sp4);
    func_02002a58(sp4);
}
}
