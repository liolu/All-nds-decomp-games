/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov064_0222482c();
void func_020a854c();
void func_020a8444();
void func_020a8364();
void func_020a7004();
void func_ov064_02223d44();
void func_ov064_022248a0();
void func_02016c74();
void func_020bde58();
void func_020bd22c();
void func_020a68dc();
void func_02016cf4();
s32 func_020a74d8();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a6f74();
void func_ov064_022248c8();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov064_02225cf4;
extern M2C_UNK data_ov064_02225ff0;

void func_ov064_02224724(s32 arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];

    func_ov064_0222482c(arg0 + 0xC0);
    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    func_020a8444(&data_021ec7a8);
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1, 1, 1);
    func_020a7004(arg0 + 0x37C, 1, 1, 0, 0, 0, 0, 0, 0, 0);
    func_ov064_02223d44(sp20, arg0 + 0xC0);
    func_ov064_022248a0(arg0 + 0x16C, sp20);
    func_02016c74(sp20);
    func_020bde58(&data_021ebfe9, 0x32, 0);
    func_020bd22c(sp18, &data_021ebfe9, 3, 0);
    func_020a68dc(arg0 + 0x30C, sp18);
    func_02016cf4(sp18);
    if (func_020a74d8(arg0 + 0x30C) != 0) {
        func_020a3818(sp28, &data_ov064_02225cf4);
        func_020a6d30(arg0 + 0x30C, sp28, 0, 0);
        func_020b40d4(arg0 + 0x30C, 0x5A);
        func_020a6f74(arg0 + 0x30C, 1);
    }
    func_ov064_022248c8(arg0 + 0x194);
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_02225ff0));
}
