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
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_02002008(...);
void func_020aa9e0(...);
void func_ov105_02229c48(...);
void func_ov105_02226074(...);
void func_01fff558(...);
void func_020a7770(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov105_0222bd74;
extern M2C_UNK data_ov105_0222bf08;
extern M2C_UNK data_ov105_0222bf14;
extern M2C_UNK data_ov105_0222cae8;

void func_ov105_02229c90(s8 *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp4[2];

    if (func_020aa570(arg0 + 0x5818) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5818)))->v();
    }
    func_020a3818(sp34, &data_ov105_0222bd74);
    func_020a7edc(sp28, &data_021ec7a8, sp34, 1, 1);
    func_020aa8d0(arg0 + 0x5818, sp28);
    func_020aa800(sp28);
    func_02002008(spC, 5);
    func_020aa9e0(arg0 + 0x5818, spC);
    func_ov105_02229c48(arg0 + 0x5898);
    func_020a3818(sp10, &data_ov105_0222bf14);
    func_020a3818(sp1C, &data_ov105_0222bf08);
    func_ov105_02226074(arg0 + 0x5824, sp1C, sp10);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov105_0222cae8));
    func_020a7770(&data_021ec67c, arg0 + 0x5824, sp4);
    func_02002a58(sp4);
}
}
