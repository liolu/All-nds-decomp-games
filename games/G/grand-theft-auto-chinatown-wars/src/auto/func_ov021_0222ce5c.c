/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8454();
void func_020a842c();
void func_020ade9c();
void func_020ada7c();
void func_020adaa8();
void func_020ab644();
void func_020bf230();
void func_020b4580();
void func_020a14b8();
void func_020a6cf8();
void func_020a1694();
void func_020b458c();
s32 func_020a1988();
void func_020a1998();
s32 func_020a17c8();
void func_020a21a8();
void func_020a1b58();
void func_01fff558();
void func_020b61e8();
void func_01ff80e0();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov021_02231c90;

void func_ov021_0222ce5c(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];

    func_020a8454(&data_021ec7a8);
    func_020a842c(&data_021ec7a8);
    func_020ade9c(&data_021ec67c, 1);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020adaa8(&data_021ec67c, 1, 1);
    func_020ab644(&data_021ebfe3, 0);
    func_020bf230(&data_021ebfe9, 0, 0);
    func_020b4580(&data_021ebfe8, 0);
    func_020a14b8(sp4);
    (*(s32 *) spC) = 0x5000;
    func_020a6cf8(sp18, &data_021ec67c);
    func_020a1694(sp4, sp18, spC);
    func_020b458c(&data_021ebfe8, 1);
    func_020a1998(func_020a1988(0), 1, 0);
    func_020a17c8(sp4);
    func_020a21a8(func_020a1988(0), 0xF, 1, 0);
    (*(s32 *) sp30)           = 0x4BD63D;
    M2C_FIELD(sp30, s32 *, 8) = 0;
    M2C_FIELD(sp30, s32 *, 8) = 0x1A000;
    M2C_FIELD(sp30, s32 *, 4) = 0xFFEA2000;
    (*(s32 *) sp24)           = 0x4AB800;
    M2C_FIELD(sp24, s32 *, 4) = 0xFFEA2000;
    M2C_FIELD(sp24, s32 *, 8) = 0;
    func_020a1b58(func_020a1988(0), sp30, sp24, 0x3C, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov021_02231c90));
    func_020b61e8(&data_021ebfe2, 0x78, sp10);
    func_01ff80e0((*(s32 *) sp10), sp10);
}
