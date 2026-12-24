/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a6d30(...);
void func_020b8c48(...);
void func_020b7848(...);
void func_020bcec4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020acb28(...);
void func_020ac084(...);
void func_020abffc(...);
void func_020ad218(...);
void func_020ad208(...);
void func_020ac40c(...);
void func_020abf54(...);
void func_020ac2f0(...);
void func_020b7b9c(...);
void func_02002008(...);
void func_020b8494(...);
void func_020b7d30(...);
void func_020a71f4(...);
void func_020a75ac(...);
void func_020a723c(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020b8dc8(...);
void func_02016c80(...);
void func_ov044_02221328(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov044_02225380;

void func_ov044_02221544(s8 *arg0) {
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];

    func_020bcfa0(sp28, &data_021ebfe9, arg0 + 0x1C, 0, 1, 0);
    func_020b785c(arg0 + 0x2C, sp28);
    func_02016c74(sp28);
    func_020a6d30(arg0 + 0x2C, arg0 + 0x58, 0, 0);
    func_020b8c48(arg0 + 0x2C, 5);
    func_020b7848(sp20, arg0 + 0x2C);
    func_020bcec4(sp18, &data_021ebfe9, 1, sp20, -1, 0, 0);
    func_020abc28(arg0 + 0x24, sp18);
    func_02016c68(sp18);
    func_02016c74(sp20);
    func_020acb28(arg0 + 0x24, 1);
    func_020ac084(arg0 + 0x24);
    func_020abffc(arg0 + 0x24, 0xA, -1, 0);
    func_020ad218(arg0 + 0x24, 0xA);
    func_020ad208(arg0 + 0x24, 0x32);
    func_020ac40c(arg0 + 0x24, 0);
    func_020abf54(arg0 + 0x24, 0x28);
    func_020ac2f0(arg0 + 0x24, 0x71C);
    func_020b7b9c(arg0 + 0x2C, 1);
    func_02002008(sp14, 1);
    func_020b8494(arg0 + 0x2C, 1, 0x21, sp14);
    func_020b7d30(arg0 + 0x2C, 6);
    func_020a71f4(arg0 + 0x2C, 1);
    func_020a75ac(arg0 + 0x2C, 0);
    func_020a723c(arg0 + 0x2C, 1);
    func_020a6b2c(spC, arg0 + 0x2C);
    func_020a7e60(sp30, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 0x34, sp30);
    func_020aa800(sp30);
    func_020a6bcc(spC);
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (0x96);
    M2C_FIELD(arg0, s8 *, 0x70)  = (s8) (0);
    func_020b8dc8(arg0 + 0x1C);
    func_02016c80(arg0 + 0x50);
    func_ov044_02221328(arg0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov044_02225380));
}
}
