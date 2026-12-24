/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016c80();
void func_020a3818();
void func_02001970();
void func_020a1694();
void func_020a17e8();
void func_020abd84();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b7b9c();
void func_020b7848();
void func_ov101_022243c0();
void func_020a2e2c();
s32 func_020af6c4();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov101_0222b6a8;
extern M2C_UNK data_ov101_0222b6b4;
extern M2C_UNK data_ov101_0222c418;
extern M2C_UNK data_ov101_0222c420;
extern M2C_UNK data_ov101_0222c428;
extern M2C_UNK data_ov101_0222c430;
extern M2C_UNK data_ov101_0222c728;

void func_ov101_02224254(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_02016c80(arg0 + 0x38);
    func_020a3818(sp54, &data_ov101_0222b6a8);
    func_02001970(sp38, 0x32000);
    func_020a1694(arg0 + 0x70, sp54, sp38);
    func_020a17e8(arg0 + 0x70, 1, 1, 0, 0, 0);
    func_020a3818(sp48, &data_ov101_0222b6a8);
    func_020abd84(&data_021ec67c, sp48, 1);
    func_020bcfa0(sp30, &data_021ebfe9, arg0 + 0x48, 0, 1, 0);
    func_020b785c(arg0 + 0x50, sp30);
    func_02016c74(sp30);
    func_020a3818(sp3C, &data_ov101_0222b6b4);
    func_020a6d30(arg0 + 0x50, sp3C, 0, 0);
    func_020b40d4(arg0 + 0x50, 4);
    func_020b7b9c(arg0 + 0x50, 1);
    func_020b7848(sp28, arg0 + 0x50);
    func_ov101_022243c0(arg0 + 0x78, sp28);
    func_02016c74(sp28);
    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov101_0222c728, 0);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov101_0222c430));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov101_0222c428));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov101_0222c420));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov101_0222c418));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp8);
    func_02002a58(sp8);
}
