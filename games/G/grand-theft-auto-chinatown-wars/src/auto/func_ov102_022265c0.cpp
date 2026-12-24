/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8(...);
void func_020bceb8(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020ad0b8(...);
void func_020a3818(...);
void func_020abd84(...);
void func_020abdb8(...);
void func_020abf34(...);
void func_020a723c(...);
void func_020a71f4(...);
void func_020a75ac(...);
void func_020abffc(...);
void func_020ac2f0(...);
void func_020ad208(...);
void func_020ad218(...);
void func_020ac300(...);
void func_020ac40c(...);
void func_020bd22c(...);
void func_020a68dc(...);
void func_02016cf4(...);
void func_020a6b2c(...);
void func_02001970(...);
void func_02001c34(...);
void func_020a6fc0(...);
void func_020a6bcc(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov102_02227908;
extern M2C_UNK data_ov102_02227f98;

void func_ov102_022265c0(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x84)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x122) = (s8) (0);
    func_020bceb8(sp1C, &data_021ebfe9, 0xC, 0);
    func_020abc28(arg0 + 0x1C, sp1C);
    func_02016c68(sp1C);
    func_020ad0b8(arg0 + 0x1C, 0x38, 0x38);
    func_020a3818(sp30, &data_ov102_02227908);
    func_020abd84(arg0 + 0x1C, sp30, 1);
    func_020abdb8(arg0 + 0x1C, 0x96);
    func_020abf34(arg0 + 0x1C, 1);
    func_020a723c(arg0 + 0x1C, 1);
    func_020a71f4(arg0 + 0x1C, 1);
    func_020a75ac(arg0 + 0x1C, 0);
    func_020abffc(arg0 + 0x1C, 8, -1, 0);
    func_020ac2f0(arg0 + 0x1C, 0xE39);
    func_020ad208(arg0 + 0x1C, 0x64);
    func_020ad218(arg0 + 0x1C, 0xA);
    func_020ac300(arg0 + 0x1C, 0);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020a723c(arg0 + 0x1C, 1);
    func_020bd22c(sp14, &data_021ebfe9, 0x14, 0);
    func_020a68dc(arg0 + 0x7C, sp14);
    func_02016cf4(sp14);
    func_020a6b2c(spC, arg0 + 0x1C);
    func_02001970(sp8, 0);
    func_02001970(sp4, 0);
    func_02001970(sp0, 0x800);
    func_02001c34(sp24, sp8, sp4, sp0);
    func_020a6fc0(arg0 + 0x7C, spC, sp24, 1);
    func_020a6bcc(spC);
    func_020af480(arg0, *(PAIR8 *) (&data_ov102_02227f98));
}
}
