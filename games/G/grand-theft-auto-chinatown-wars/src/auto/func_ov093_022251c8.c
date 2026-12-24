/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020ac40c();
void func_020abffc();
void func_020ad15c();
void func_020bceb8();
s32 func_ov093_022212bc();
void func_020abd84();
void func_020abdb8();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov093_0222965c;
extern M2C_UNK data_ov093_022297f0;
extern M2C_UNK data_ov093_02229874;
extern M2C_UNK data_ov093_0222a6d8;

void func_ov093_022251c8(s32 arg0, s32 arg1) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC;
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 temp_r4;
    s32 var_r5;

    spC = arg0;
    func_020bcfa0(sp28, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(spC + 0x2C, sp28);
    func_02016c74(sp28);
    func_020a3818(sp3C, &data_ov093_022297f0);
    func_020a6d30(spC + 0x2C, sp3C, 0, 0);
    func_020b40d4(spC + 0x2C, 0x10E);
    func_020b7848(sp20, spC + 0x2C);
    func_020bcec4(sp18, &data_021ebfe9, 0xA, sp20, 0, 0, 0);
    func_020abc28(spC + 0x34, sp18);
    func_02016c68(sp18);
    func_02016c74(sp20);
    func_020ac40c(spC + 0x34, 0);
    func_020abffc(spC + 0x34, 1, 1, 0);
    func_020ad15c(spC + 0x34, 0, 0xB);
    var_r7  = &data_ov093_02229874;
    var_r6  = &data_ov093_0222965c;
    var_r5  = 0;
    temp_r4 = spC + 0x1C;
    do {
        func_020bceb8(sp10, &data_021ebfe9, 0xA, 0);
        func_020abc28(func_ov093_022212bc(temp_r4, var_r5), sp10);
        func_02016c68(sp10);
        func_020a3818(sp30, var_r7);
        func_020abd84(func_ov093_022212bc(temp_r4, var_r5), sp30, 1);
        func_020abdb8(func_ov093_022212bc(temp_r4, var_r5), *var_r6);
        func_020ac40c(func_ov093_022212bc(temp_r4, var_r5), 0);
        func_020abffc(func_ov093_022212bc(temp_r4, var_r5), 1, 1, 0);
        func_020ad15c(func_ov093_022212bc(temp_r4, var_r5), 0, 0xB);
        var_r5 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r5 < 2);
    M2C_FIELD(spC, s8 *, 0x3C) = 0;
    func_020af480(spC, *(PAIR8 *) (&data_ov093_0222a6d8));
}
