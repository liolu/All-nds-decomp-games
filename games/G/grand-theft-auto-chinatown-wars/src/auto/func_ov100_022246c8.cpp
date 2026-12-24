/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02001c44(...);
void func_ov100_0222486c(...);
void func_02001c54(...);
s32 func_020a4e30(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020b7e8c(...);
void func_020b79c4(...);
s32 func_020a74d8(...);
void func_020a6d30(...);
void func_020a6b2c(...);
void func_020a7514(...);
void func_020a6bcc(...);
void func_020b7d30(...);
void func_020a723c(...);
void func_020b7848(...);
void func_020bcec4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020ad0b8(...);
void func_020abffc(...);
void func_020ac300(...);
void func_020ac40c(...);
void func_020ac2f0(...);
void func_020a75ac(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov100_02228f20;
extern M2C_UNK data_ov100_02228f28;

void func_ov100_022246c8(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_02001c44(sp54);
    func_ov100_0222486c(sp48, arg0);
    func_02001c54(sp54, sp48);
    if (func_020a4e30(&sp54[2], -0x63) != 0) {
        func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov100_02228f28));
        func_020b61e8(&data_021ebfe2, 0xF, sp34);
        func_02002a58(sp34);
        return;
    }
    func_020bcfa0(sp2C, &data_021ebfe9, arg0 + 0x30, 0, 1, 0);
    func_020b785c(arg0 + 0x5C, sp2C);
    func_02016c74(sp2C);
    func_020b7e8c(arg0 + 0x5C, 6);
    func_020b79c4(arg0 + 0x5C, 0x59);
    func_020a74d8(arg0 + 0x5C);
    func_020a6d30(arg0 + 0x5C, sp54, 0, 0);
    func_020a6b2c(sp24, arg0 + 0x1C);
    func_020a7514(arg0 + 0x5C, sp24);
    func_020a6bcc(sp24);
    func_020b7d30(arg0 + 0x5C, 0x14);
    func_020a723c(arg0 + 0x5C, 1);
    func_020b7848(sp1C, arg0 + 0x5C);
    func_020bcec4(sp14, &data_021ebfe9, 5, sp1C, 0, 0, 0);
    func_020abc28(arg0 + 0x54, sp14);
    func_02016c68(sp14);
    func_02016c74(sp1C);
    func_020ad0b8(arg0 + 0x54, 0x14, 0x14);
    func_020abffc(arg0 + 0x54, 8, -1, 0);
    func_020ac300(arg0 + 0x54, 1);
    func_020ac40c(arg0 + 0x54, 0);
    func_020ac2f0(arg0 + 0x54, 0xE000);
    func_020a723c(arg0 + 0x54, 1);
    func_020a75ac(arg0 + 0x54, 0);
    func_020a6b2c(spC, arg0 + 0x54);
    func_020a7e60(sp3C, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 0x48, sp3C);
    func_020aa800(sp3C);
    func_020a6bcc(spC);
    M2C_FIELD(arg0, s8 *, 0x38) = (s8) (0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228f20));
}
}
