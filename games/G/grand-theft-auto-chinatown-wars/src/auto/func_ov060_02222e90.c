/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020af6c4();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
void func_020a2e2c();
void func_020af7b8();
void func_020af750();
void func_020bcdb4();
void func_020abc28();
void func_02016c68();
void func_020a3818();
void func_020abd84();
void func_020ac720();
void func_020abf90();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov060_02228798;
extern M2C_UNK data_ov060_022287a4;
extern M2C_UNK data_ov060_02229098;
extern M2C_UNK data_ov060_022290a0;
extern M2C_UNK data_ov060_022290a8;
extern M2C_UNK data_ov060_022290b0;
extern M2C_UNK data_ov060_022290b8;
extern M2C_UNK data_ov060_02229384;

void func_ov060_02222e90(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov060_02229384, 0);
    func_020a3a94(sp34, arg0, *(PAIR8 *) (&data_ov060_022290b8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp34);
    func_02002a58(sp34);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov060_022290b0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov060_022290a8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov060_022290a0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov060_02229098));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp14);
    func_02002a58(sp14);
    func_020a2e2c(1, 0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
    func_020bcdb4(spC, &data_021ebfe9, 8, 0, 0);
    func_020abc28(arg0 + 0x48, spC);
    func_02016c68(spC);
    func_020a3818(sp48, &data_ov060_022287a4);
    func_020abd84(arg0 + 0x48, sp48, 1);
    func_020a3818(sp3C, &data_ov060_02228798);
    func_020ac720(arg0 + 0x48, sp3C, 0x100000);
    func_020abf90(arg0 + 0x48, 1);
}
