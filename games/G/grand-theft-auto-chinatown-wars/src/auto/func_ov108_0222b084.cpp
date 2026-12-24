/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020a8108(...);
void func_020a8364(...);
void func_ov108_022276cc(...);
void func_01fff558(...);
void func_020a76a8(...);
void func_02002a58(...);
void func_02016c74(...);
void func_020ace18(...);
void func_020a7770(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov108_0222d19c;
extern M2C_UNK data_ov108_0222e008;
extern M2C_UNK data_ov108_0222e028;
extern M2C_UNK data_ov108_0222e048;

void func_ov108_0222b084(s32 arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a3818(sp64, &data_ov108_0222d19c);
    func_020a7edc(sp58, &data_021ec7a8, sp64, 1, 1);
    func_020aa8d0(arg0 + 0x31A0, sp58);
    func_020aa800(sp58);
    func_020aa758(sp4C, arg0 + 0x31A0);
    func_02002008(sp30, 1);
    func_020a7f1c(&data_021ec7a8, sp4C, 7, 0, sp30, 0);
    func_020aa800(sp4C);
    func_020aa758(sp34, arg0 + 0x31A0);
    func_020a3818(sp40, &data_ov108_0222d19c);
    func_020a8108(&data_021ec7a8, sp40, 0, 0x4CF, 7, sp34);
    func_020aa800(sp34);
    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 1, 1, 1, 1);
    func_ov108_022276cc(sp28, arg0 + 0x2C);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov108_0222e048));
    func_020a76a8(sp28, sp20);
    func_02002a58(sp20);
    func_02016c74(sp28);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov108_0222e028));
    func_020ace18(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov108_0222e008));
    func_020a7770(&data_021ec67c, arg0 + 0x31A0, sp10);
    func_02002a58(sp10);
}
}
