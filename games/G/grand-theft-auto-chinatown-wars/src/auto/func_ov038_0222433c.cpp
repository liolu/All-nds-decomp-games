/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364(...);
void func_ov038_022244ec(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_02002008(...);
void func_020aa9e0(...);
void func_020aa758(...);
void func_020a8108(...);
void func_01fff558(...);
void func_ov038_0222212c(...);
void func_02002a58(...);
void func_020bde44(...);
void func_020bde74(...);
void func_020bde58(...);
void func_020a14b8(...);
void func_020a1694(...);
void func_020a1650(...);
void func_ov038_02224514(...);
s32 func_ov038_02224520(...);
void func_020c00b4(...);
s32 func_020a17c8(...);
void func_020ace18(...);
void func_020ace08(...);
void func_020a7770(...);
void func_ov038_02224524(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov038_02227470;
extern M2C_UNK data_ov038_022275e0;
extern M2C_UNK data_ov038_022275f8;
extern M2C_UNK data_ov038_02227600;
extern M2C_UNK data_ov038_02227578;

void func_ov038_0222433c(s32 arg0) {
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp48[2];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4C0, 0, 0xD2, 0, 1, 1, 1);
    func_ov038_022244ec(sp8C, arg0 + 0x1C);
    func_020a7edc(sp80, &data_021ec7a8, sp8C, 1, 1);
    func_020aa8d0(arg0 + 0x5CC, sp80);
    func_020aa800(sp80);
    func_02002008(sp44, 5);
    func_020aa9e0(arg0 + 0x5CC, sp44);
    func_020aa758(sp68, arg0 + 0x5CC);
    func_ov038_022244ec(sp74, arg0 + 0x1C);
    func_020a8108(&data_021ec7a8, sp74, 0, 0x4C8, 7, sp68);
    func_020aa800(sp68);
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov038_02227600));
    func_ov038_0222212c(arg0, sp3C);
    func_02002a58(sp3C);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bde58(&data_021ebfe9, 0x21, 0);
    func_020a14b8(sp48);
    func_02002008(sp38, 0x32);
    func_ov038_022244ec(sp5C, arg0 + 0x1C);
    func_020a1694(sp48, sp5C, sp38);
    func_020a1650(sp30, sp48);
    func_ov038_02224514(sp50, arg0 + 0x464);
    func_020c00b4(&data_021ebfe9, sp30, sp50, func_ov038_02224520(arg0 + 0x464));
    func_020a17c8(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov038_022275f8));
    func_020ace18(&data_021ec67c, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov038_02227578));
    func_020ace08(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov038_02227470));
    func_020a7770(&data_021ec67c, arg0 + 0x5CC, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov038_022275e0));
    func_ov038_02224524(arg0 + 0x464, sp10);
    func_02002a58(sp10);
    func_020a17c8(sp48);
}
}
