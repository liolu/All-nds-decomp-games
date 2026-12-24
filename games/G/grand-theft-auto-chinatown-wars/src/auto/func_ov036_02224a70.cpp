/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov036_02224ecc(...);
void func_020a8454(...);
void func_020a8444(...);
void func_020a82c4(...);
void func_020a86d0(...);
void func_020a842c(...);
void func_020abcc4(...);
s32 func_020a74d8(...);
void func_02016c74(...);
void func_020a6cf8(...);
void func_020abe24(...);
void func_02002008(...);
void func_020a15b0(...);
void func_020a17e8(...);
s32 func_020a17c8(...);
void func_020a719c(...);
void func_02016c80(...);
s32 func_020a1988(...);
void func_020a239c(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov036_02227960;

void func_ov036_02224a70(s32 arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r5;

    func_ov036_02224ecc(arg0, 0);
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a82c4(&data_021ec7a8);
    func_020a86d0(&data_021ec7a8);
    func_020a842c(&data_021ec7a8);
    func_020abcc4(sp1C, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp1C));
    func_02016c74(sp1C);
    if (temp_r5 != 0) {
        func_020a6cf8(sp24, &data_021ec67c);
        func_020abe24(&data_021ec67c, sp24, 1, 1);
        func_02002008(sp18, 3);
        func_020a15b0(sp10, sp24, sp18, 0, 0);
        func_020a17e8(sp10, 1, 1, 0, 0, 0);
        func_020a17c8(sp10);
    }
    func_020a719c(&data_021ec67c, 0);
    func_02016c80(arg0 + 0x54C);
    func_020a239c(func_020a1988(0), 0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov036_02227960));
    func_020b61e8(&data_021ebfe2, 0xF, sp8);
    func_02002a58(sp8);
}
}
