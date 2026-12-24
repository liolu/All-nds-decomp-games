/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_020a14b8(...);
void func_02002008(...);
void func_020a3818(...);
void func_020a16e8(...);
void func_020bdcb8(...);
void func_020abc28(...);
void func_02016c68(...);
s32 func_020a74d8(...);
void func_020ad194(...);
void func_020aced0(...);
void func_020a6b2c(...);
void func_020a7514(...);
void func_020a6bcc(...);
void func_ov045_02225fd0(...);
s32 func_020a17c8(...);
void func_ov045_02226068(...);
void func_ov045_02224c10(...);
void func_020a1664(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov045_02226bbc;
extern M2C_UNK data_ov045_02226bc8;
extern M2C_UNK data_ov045_02226bf8;
extern M2C_UNK data_ov045_02226e10;

void func_ov045_02225eb0(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020af454(arg0);
    func_020a14b8(sp2C);
    func_02002008(sp28, 5);
    func_020a3818(sp4C, (s32) ((M2C_UNK *) ((s8 *) &data_ov045_02226bf8 + (0xC * M2C_FIELD(arg0, s32 *, 0x1F8)))));
    func_020a16e8(sp2C, sp4C, sp28);
    func_020bdcb8(sp20, &data_021ebfe9, sp2C, 0, 1, 0, 2, 0);
    func_020abc28(arg0 + 0x380, sp20);
    func_02016c68(sp20);
    if (func_020a74d8(arg0 + 0x380) != 0) {
        func_020ad194(arg0 + 0x380);
        func_020aced0(arg0 + 0x380);
        func_020a6b2c(sp18, &data_021ec67c);
        func_020a7514(arg0 + 0x380, sp18);
        func_020a6bcc(sp18);
    } else {
        func_ov045_02225fd0(arg0);
    }
    func_020a17c8(sp2C);
    func_ov045_02226068(arg0);
    func_020a3818(sp34, &data_ov045_02226bc8);
    func_020a3818(sp40, &data_ov045_02226bbc);
    func_ov045_02224c10(arg0 + 0x408, sp40, sp34);
    func_020a1664(arg0 + 0x408, 1);
    M2C_FIELD(arg0, s8 *, 0x404) = (s8) (0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov045_02226e10));
    func_020b61e8(&data_021ebfe2, 5, sp10);
    func_02002a58(sp10);
}
}
