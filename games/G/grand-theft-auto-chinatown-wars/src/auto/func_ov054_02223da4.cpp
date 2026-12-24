/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcdb4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020a719c(...);
void func_020a3818(...);
void func_020abd84(...);
void func_020abdb8(...);
void func_020abf90(...);
void func_ov054_02223ee0(...);
void func_ov054_02223eec(...);
void func_020b400c(...);
s32 func_ov054_02223bb0(...);
void func_020a2660(...);
void func_ov054_02223b88(...);
void func_01fff558(...);
void func_ov054_02223c84(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov054_02228714;
extern M2C_UNK data_ov054_02228720;
extern M2C_UNK data_ov054_0222872c;
extern M2C_UNK data_ov054_0222875c;
extern M2C_UNK data_ov054_02228798;
extern M2C_UNK data_ov054_02228d98;
extern M2C_UNK data_ov054_02229420;

void func_ov054_02223da4(s32 arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020bcdb4(sp28, &data_021ebfe9, 6, 6, 0);
    func_020abc28(arg0 + 0x34, sp28);
    func_02016c68(sp28);
    func_020a719c(arg0 + 0x34, 1);
    func_020a3818(sp60, &data_ov054_02228714);
    func_020abd84(arg0 + 0x34, sp60, 1);
    func_020abdb8(arg0 + 0x34, 0x5A);
    func_020abf90(arg0 + 0x34, 1);
    func_ov054_02223ee0(&data_ov054_02229420, arg0, arg0 + 0x3C);
    func_020a3818(sp54, &data_ov054_0222875c);
    func_ov054_02223eec(&data_ov054_02229420, sp54, 0x5A);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp48, &data_ov054_0222872c);
    func_ov054_02223bb0(&data_ov054_02229420, sp20, sp48, -0x5A, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x34);
    func_020a3818(sp30, &data_ov054_02228798);
    func_020a3818(sp3C, &data_ov054_02228720);
    func_ov054_02223b88(&data_ov054_02229420, func_ov054_02223bb0(&data_ov054_02229420, sp18, sp3C, 0x5A, 0, 0x1E), sp30, 0x5A,
                        1);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov054_02228d98));
    func_ov054_02223c84(&data_ov054_02229420, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
