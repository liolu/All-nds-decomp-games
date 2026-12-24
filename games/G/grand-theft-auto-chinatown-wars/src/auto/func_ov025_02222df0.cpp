/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov025_02223110(...);
s32 func_020b3d18(...);
void func_020bf1e4(...);
void func_020bf1f8(...);
void func_020bfa7c(...);
void func_020bf1c0(...);
void func_020bde44(...);
void func_020bde74(...);
void func_020bde58(...);
void func_020ad9fc(...);
void func_020ad9d0(...);
void func_020ad988(...);
void func_ov025_02222f00(...);
void func_01fff558(...);
void func_ov025_02222f5c(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov025_02225180;
extern M2C_UNK data_ov025_02225188;

void func_ov025_02222df0(s8 *arg0) {
    s32 spC[2];
    s32 sp4[2];

    M2C_FIELD(arg0, s32 *, 0x5C)                 = (s32) (0xE10);
    M2C_FIELD(arg0, s32 *, 0x24)                 = (s32) (0);
    *(s32 *) func_ov025_02223110(arg0 + 0x44, 0) = 0x50;
    *(s32 *) func_ov025_02223110(arg0 + 0x44, 1) = 0x96;
    *(s32 *) func_ov025_02223110(arg0 + 0x44, 2) = 0xFA;
    M2C_FIELD(arg0, s32 *, 0xE8)                 = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xD4)                 = (s32) (func_020b3d18(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0xCC)));
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bde44(&data_021ebfe9, 0x19, 0);
    func_020bde74(&data_021ebfe9, 0x19, 0);
    func_020bde58(&data_021ebfe9, 0, 0);
    func_020ad9fc(&data_021ec67c, 0);
    func_020ad9d0(&data_021ec67c, 0);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_ov025_02222f00(arg0);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov025_02225188));
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov025_02225180));
    func_ov025_02222f5c(arg0 + 0xF0, spC, sp4, M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0xD4));
    func_02002a58(sp4);
    func_02002a58(spC);
}
}
