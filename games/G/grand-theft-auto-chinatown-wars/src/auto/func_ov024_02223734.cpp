/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov024_022238cc(...);
void func_ov024_02223130(...);
void func_020ad988(...);
void func_020ad9d0(...);
void func_020ad9fc(...);
void func_020acedc(...);
void func_020abf34(...);
void func_020ad884(...);
void func_ov024_02223234(...);
void func_020bf9dc(...);
void func_020bd534(...);
void func_020bfa7c(...);
void func_020bf1e4(...);
void func_020bf1c0(...);
void func_020bf858(...);
void func_020bf324(...);
void func_020c0318(...);
void func_020bd220(...);
void func_020a842c(...);
void func_ov024_02223904(...);
void func_ov024_0222395c(...);
void func_020ada7c(...);
s32 func_ov024_02220e58(...);
void func_01fff558(...);
void func_ov024_0222396c(...);
void func_02002a58(...);
void func_ov024_0222397c(...);
void func_ov024_02223a34(...);
s32 func_ov024_02221b38(...);
void func_020bde74(...);
void func_020bde44(...);
void func_020bde58(...);
void func_ov024_02223c44(...);
void func_ov024_02223378(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov024_02226400;

void func_ov024_02223734(s8 *arg0) {
    s32 sp4[2];

    M2C_FIELD(arg0, s8 *, 0x109) = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0x4B0) = (s8) (0);
    func_ov024_022238cc(arg0 + 0x60);
    func_ov024_02223130(arg0 + 0x60);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_020ad9d0(&data_021ec67c, 1);
    func_020ad9fc(&data_021ec67c, 0x1E);
    func_020acedc(&data_021ec67c, 0xE);
    func_020abf34(&data_021ec67c, 0xFF);
    func_020ad884(&data_021ec67c, 0xFF);
    func_ov024_02223234(arg0 + 0x20, 1);
    func_020bf9dc(&data_021ebfe9, 1);
    func_020bd534(&data_021ebfe9, 1);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bf858(&data_021ebfe9, 1, 1, 1);
    func_020bf324(&data_021ebfe9, 1, 1);
    func_020c0318(&data_021ebfe9, 1, 1);
    func_020bd220(&data_021ebfe9, 1);
    func_020a842c(&data_021ec7a8);
    func_ov024_02223904(&data_ov000_02217fe0, 1);
    func_ov024_0222395c(arg0 + 0x7BC);
    M2C_FIELD(arg0, s32 *, 0x3CC) = (s32) (0x1D);
    func_020ada7c(&data_021ec67c, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x134)  = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x138) = (s32) ((s32) (func_ov024_02220e58() + 0x5A));
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov024_02226400));
    func_ov024_0222396c(arg0 + 0x4B4, sp4);
    func_02002a58(sp4);
    func_ov024_0222397c(arg0 + 0x4B4, arg0 + 0x20, arg0 + 0x60);
    func_ov024_02223a34(arg0 + 0x848, arg0 + 0x20);
    if (func_ov024_02221b38(arg0 + 0x20) != 0) {
        func_020bde74(&data_021ebfe9, 0x28, 0);
        func_020bde44(&data_021ebfe9, 0xC8, 0);
        func_020bde58(&data_021ebfe9, 0, 0);
        func_ov024_02223c44(arg0, 1);
    } else {
        func_ov024_02223c44(arg0, 0);
    }
    func_ov024_02223378(arg0);
}
}
