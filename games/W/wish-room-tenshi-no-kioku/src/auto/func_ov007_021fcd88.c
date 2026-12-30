#include "m2c.h"

void func_ov007_021fcd70();
void func_0200792c();
void func_02083240();
s32 func_0208394c();
void func_0208db1c();
s32 func_0208dc44();
void func_02081740();
void func_ov007_021fe2d4();
void func_ov007_021fe0b8();
s32 func_020c3100();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_021077c0;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_ov007_022000c4;

s32 func_ov007_021fcd88(s32 arg0) {
    func_ov007_021fcd70(arg0);
    func_0200792c(&data_020fdf08);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_02083240(&data_020fea78, 6, 0, &data_ov007_022000c4, 0, 0, 0);
    func_0208394c(&data_020fea78, 6, 0, -1, -1);
    func_0208db1c(&data_021077c0, 0x10, 0, 0, 0);
    func_0208dc44(&data_021077c0, 0x10, 0, 4, 0xE4, 0x80000000, -1);
    func_02081740(&data_0210bc88, 0, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_02081740(&data_0210bc88, 1, 0x3F, 3, -0x3E800000, 0x3C, 0);
    M2C_FIELD(arg0, s8 *, 0x2E0) = 0;
    func_ov007_021fe2d4(arg0);
    func_ov007_021fe0b8(arg0);
    M2C_FIELD(arg0, s32 *, 0xBBC) = func_020c3100();
    M2C_FIELD(arg0, s32 *, 0xBC0) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0xBC4) = 0x269EC3;
    return 1;
}
