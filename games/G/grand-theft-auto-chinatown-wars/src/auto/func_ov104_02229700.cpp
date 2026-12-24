/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2e2c(...);
void func_020a8444(...);
void func_02016cbc(...);
void func_020b01d8(...);
s32 func_020af6c4(...);
void func_020a3a94(...);
void func_020af7a4(...);
void func_02002a58(...);
void func_020af7b8(...);
void func_ov104_02229834(...);
void func_ov104_022298e4(...);
void func_020a3818(...);
void func_ov104_022298f0(...);
void func_020b400c(...);
void func_ov104_02222468(...);
void func_020a2660(...);
void func_01fff558(...);
void func_ov104_0222253c(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov104_0222b218;
extern M2C_UNK data_ov104_0222b368;
extern M2C_UNK data_ov104_0222b3b0;
extern M2C_UNK data_ov104_0222bff8;
extern M2C_UNK data_ov104_0222c000;
extern M2C_UNK data_ov104_0222c0a4;
extern M2C_UNK data_ov104_0222c500;

void func_ov104_02229700(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a2e2c(1, 0);
    func_020a8444(&data_021ec7a8);
    func_02016cbc(arg0 + 0x38, arg2);
    func_020b01d8(arg0 + 0x50, arg1);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov104_0222c0a4, 0x46));
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov104_0222c000));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1A, sp28);
    func_02002a58(sp28);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_ov104_02229834(arg0);
    func_ov104_022298e4(&data_ov104_0222c500, arg0, arg0 + 0x34);
    func_020a3818(sp48, &data_ov104_0222b3b0);
    func_ov104_022298f0(&data_ov104_0222c500, sp48, 0xBE);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp3C, &data_ov104_0222b368);
    func_ov104_02222468(&data_ov104_0222c500, sp20, sp3C, 0x5A, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x58);
    func_020a3818(sp30, &data_ov104_0222b218);
    func_ov104_02222468(&data_ov104_0222c500, sp18, sp30, 0xB4, 0, 0x1E);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov104_0222bff8));
    func_ov104_0222253c(&data_ov104_0222c500, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
