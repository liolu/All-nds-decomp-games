/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b4358();
void func_020a2e2c();
s32 func_020af6c4();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
void func_01fff558();
void func_ov050_0222186c();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov050_0222b4e8;
extern M2C_UNK data_ov050_0222b918;
extern M2C_UNK data_ov050_0222b920;
extern M2C_UNK data_ov050_0222b930;
extern M2C_UNK data_ov050_0222b938;
extern M2C_UNK data_ov050_0222b940;
extern M2C_UNK data_ov050_0222b948;
extern M2C_UNK data_ov050_0222bbb0;
extern M2C_UNK data_ov050_0222c2f8;

void func_ov050_02222c60(s32 arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020b4358(&data_021ebfe8, 0x13);
    func_020a2e2c(0, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = func_020af6c4(arg0, &data_ov050_0222bbb0, 0x46);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov050_0222b948));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov050_0222b940));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 1, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov050_0222b938));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0xF, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov050_0222b930));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0x1C, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov050_0222b4e8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0x1D, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov050_0222b920));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov050_0222b918));
    func_ov050_0222186c(&data_ov050_0222c2f8, sp10, sp8, 1, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
