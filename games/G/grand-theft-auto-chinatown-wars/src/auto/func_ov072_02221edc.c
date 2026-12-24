/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcdb4();
void func_020abc28();
void func_02016c68();
void func_020a719c();
void func_020a3818();
void func_020abd84();
void func_020abdb8();
void func_ov072_02221ff4();
void func_ov072_02222000();
void func_020b400c();
void func_ov072_02221ce8();
void func_020a2660();
void func_01fff558();
void func_ov072_02221dbc();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov072_02224414;
extern M2C_UNK data_ov072_0222442c;
extern M2C_UNK data_ov072_02224438;
extern M2C_UNK data_ov072_02224450;
extern M2C_UNK data_ov072_02224850;
extern M2C_UNK data_ov072_02224ce0;

void func_ov072_02221edc(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020bcdb4(sp28, &data_021ebfe9, 6, 4, 0);
    func_020abc28(arg0 + 0x38, sp28);
    func_02016c68(sp28);
    func_020a719c(arg0 + 0x38, 1);
    func_020a3818(sp54, &data_ov072_02224414);
    func_020abd84(arg0 + 0x38, sp54, 1);
    func_020abdb8(arg0 + 0x38, -0x5A);
    func_ov072_02221ff4(&data_ov072_02224ce0, arg0, arg0 + 0x40);
    func_020a3818(sp48, &data_ov072_02224450);
    func_ov072_02222000(&data_ov072_02224ce0, sp48, 0xB9);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp3C, &data_ov072_02224438);
    func_ov072_02221ce8(&data_ov072_02224ce0, sp20, sp3C, 0x5A, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x38);
    func_020a3818(sp30, &data_ov072_0222442c);
    func_ov072_02221ce8(&data_ov072_02224ce0, sp18, sp30, -0x5A, 0, 0x1E);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov072_02224850));
    func_ov072_02221dbc(&data_ov072_02224ce0, sp10, 0x12C, 1, -1, 0, 1, 1);
    func_02002a58(sp10);
}
