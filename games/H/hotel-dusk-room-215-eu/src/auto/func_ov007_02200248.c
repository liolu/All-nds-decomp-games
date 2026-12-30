#include "m2c.h"

void func_ov007_02200230();
void func_020079d8();
void func_02084604();
s32 func_02084d10();
void func_0208f394();
s32 func_0208f4bc();
void func_02082b04();
void func_ov007_02201794();
void func_ov007_02201578();
s32 func_020c4f40();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_0210f110;
extern M2C_UNK data_ov007_02203584;

s32 func_ov007_02200248(s32 arg0) {
    func_ov007_02200230(arg0);
    func_020079d8(&data_02100ee8);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_02084604(&data_02101a58, 6, 0, &data_ov007_02203584, 0, 0, 0);
    func_02084d10(&data_02101a58, 6, 0, -1, -1);
    func_0208f394(&data_0210ac48, 0x10, 0, 0, 0);
    func_0208f4bc(&data_0210ac48, 0x10, 0, 4, 0xE4, 0x80000000, -1);
    func_02082b04(&data_0210f110, 0, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_02082b04(&data_0210f110, 1, 0x3F, 3, -0x3E800000, 0x3C, 0);
    M2C_FIELD(arg0, s8 *, 0x2E0) = 0;
    func_ov007_02201794(arg0);
    func_ov007_02201578(arg0);
    M2C_FIELD(arg0, s32 *, 0xBBC) = func_020c4f40();
    M2C_FIELD(arg0, s32 *, 0xBC0) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0xBC4) = 0x269EC3;
    return 1;
}
