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
void func_020a3818(...);
void func_ov097_02222678(...);
void func_020a854c(...);
void func_020a8364(...);
s32 func_020aa570(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_ov097_0222867c(...);
void func_020aa654(...);
void func_01fff558(...);
void func_020a7770(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov097_0222f320;
extern M2C_UNK data_ov097_0222f32c;
extern M2C_UNK data_ov097_0222f3c8;
extern M2C_UNK data_ov097_0222f470;
extern M2C_UNK data_ov097_022303f8;

void func_ov097_0222cf94(s8 *arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];

    func_020a3818(sp58, &data_ov097_0222f470);
    func_ov097_02222678(&data_ov000_02218b24, sp58, 2);
    func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1, 1, 1);
    if (func_020aa570(arg0 + 0x24DC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24DC)))->v();
    }
    func_020a3818(sp4C, &data_ov097_0222f3c8);
    func_020a7edc(sp40, &data_021ec7a8, sp4C, 1, 1);
    func_020aa8d0(arg0 + 0x24DC, sp40);
    func_020aa800(sp40);
    func_020aa758(sp34, arg0 + 0x24DC);
    func_02002008(sp18, 1);
    func_020a7f1c(&data_021ec7a8, sp34, 7, 1, sp18, 0);
    func_020aa800(sp34);
    func_020a3818(sp1C, &data_ov097_0222f32c);
    func_020a3818(sp28, &data_ov097_0222f320);
    func_ov097_0222867c(arg0 + 0x24E8, sp28, sp1C);
    func_020aa654(arg0 + 0x24E8, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov097_022303f8));
    func_020a7770(&data_021ec67c, arg0 + 0x24E8, sp10);
    func_02002a58(sp10);
}
}
