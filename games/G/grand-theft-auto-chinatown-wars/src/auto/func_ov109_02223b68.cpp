/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af7b8(...);
void func_020af7e4(...);
void func_020bcdb4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020a3818(...);
void func_020abd84(...);
void func_020abdb8(...);
void func_ov109_02223cd4(...);
void func_ov109_02223ce0(...);
void func_020b400c(...);
s32 func_ov109_02223cf8(...);
void func_020a2660(...);
void func_ov109_02223dcc(...);
void func_ov109_02223e7c(...);
void func_01fff558(...);
void func_ov109_02223ea4(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222e234;
extern M2C_UNK data_ov109_0222e240;
extern M2C_UNK data_ov109_0222e24c;
extern M2C_UNK data_ov109_0222e258;
extern M2C_UNK data_ov109_0222e264;
extern M2C_UNK data_ov109_0222e270;
extern M2C_UNK data_ov109_0222e27c;
extern M2C_UNK data_ov109_0222f380;
extern M2C_UNK data_ov109_0222fb84;

void func_ov109_02223b68(s8 *arg0) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0x1A);
    func_020bcdb4(sp28, &data_021ebfe9, 6, 0xA, 0);
    func_020abc28(arg0 + 0x90, sp28);
    func_02016c68(sp28);
    func_020a3818(sp78, &data_ov109_0222e258);
    func_020abd84(arg0 + 0x90, sp78, 1);
    func_020abdb8(arg0 + 0x90, 0x10E);
    func_ov109_02223cd4(&data_ov109_0222fb84, arg0, arg0 + 0x84);
    func_020a3818(sp6C, &data_ov109_0222e234);
    func_ov109_02223ce0(&data_ov109_0222fb84, sp6C, 0x163);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp60, &data_ov109_0222e27c);
    func_ov109_02223cf8(&data_ov109_0222fb84, sp20, sp60, 0x23, 1, 0x1E);
    func_020a2660(sp20);
    func_020a3818(sp48, &data_ov109_0222e24c);
    func_020a3818(sp54, &data_ov109_0222e240);
    func_ov109_02223dcc(&data_ov109_0222fb84, sp54, sp48);
    func_020b400c(sp18, arg0 + 0x90);
    func_020a3818(sp30, &data_ov109_0222e270);
    func_020a3818(sp3C, &data_ov109_0222e264);
    func_ov109_02223e7c(&data_ov109_0222fb84, func_ov109_02223cf8(&data_ov109_0222fb84, sp18, sp3C, 0x10E, 0, 0x1E), sp30,
                        0x10E, 1);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov109_0222f380));
    func_ov109_02223ea4(&data_ov109_0222fb84, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
