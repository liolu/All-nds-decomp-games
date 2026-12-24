/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov043_02225a38(...);
void func_020a8364(...);
void func_020a3818(...);
void func_02001970(...);
void func_020a1694(...);
void func_01fff558(...);
void func_020a7770(...);
void func_02002a58(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020b8824(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b7b9c(...);
void func_020a6f74(...);
void func_ov043_02225754(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov043_02227070;
extern M2C_UNK data_ov043_02227300;

void func_ov043_02225940(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_ov043_02225a38(arg0);
    func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 1, 1, 1, 1);
    func_020a3818(sp30, &data_ov043_02227070);
    func_02001970(sp20, 0x1E000);
    func_020a1694(arg0 + 0x2B4, sp30, sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov043_02227300));
    func_020a7770(&data_021ec67c, arg0 + 0x2B4, sp18);
    func_02002a58(sp18);
    func_020bcfa0(sp10, &data_021ebfe9, arg0 + 0x2A4, 0, 1, 0);
    func_020b785c(arg0 + 0x29C, sp10);
    func_02016c74(sp10);
    func_020b8824(arg0 + 0x29C, 5);
    func_020a3818(sp24, &data_ov043_02227070);
    func_020a6d30(arg0 + 0x29C, sp24, 0, 0);
    func_020b40d4(arg0 + 0x29C, 0x113);
    func_020b7b9c(arg0 + 0x29C, 1);
    func_020a6f74(arg0 + 0x29C, 1);
    func_ov043_02225754(arg0);
}
}
