/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc(...);
void func_020bcdb4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020a3818(...);
void func_020abd84(...);
void func_020abdb8(...);
void func_020a7004(...);
void func_020abffc(...);
void func_020ad208(...);
void func_020ad218(...);
void func_020ac2f0(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov106_02225d58;
extern M2C_UNK data_ov106_02225d94;
extern M2C_UNK data_ov106_02226578;

void func_ov106_02224e9c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];

    func_02016cbc(arg0 + 0x58, arg1);
    func_02016cbc(arg0 + 0x60, arg2);
    func_020bcdb4(sp20, &data_021ebfe9, 6, 0xA, 0);
    func_020abc28(arg0 + 0x3C, sp20);
    func_02016c68(sp20);
    func_020a3818(sp34, &data_ov106_02225d94);
    func_020abd84(arg0 + 0x3C, sp34, 1);
    func_020abdb8(arg0 + 0x3C, 0x64);
    func_020a7004(arg0 + 0x3C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020bcdb4(sp18, &data_021ebfe9, 0xB, 0, 0);
    func_020abc28(arg0 + 0x4C, sp18);
    func_02016c68(sp18);
    func_020a3818(sp28, &data_ov106_02225d58);
    func_020abd84(arg0 + 0x4C, sp28, 1);
    func_020a7004(arg0 + 0x4C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020abffc(arg0 + 0x4C, 8, -1, 0);
    func_020ad208(arg0 + 0x4C, 0x19);
    func_020ad218(arg0 + 0x4C, 2);
    func_020ac2f0(arg0 + 0x4C, 0x38E);
    func_020af480(arg0, *(PAIR8 *) (&data_ov106_02226578));
}
}
