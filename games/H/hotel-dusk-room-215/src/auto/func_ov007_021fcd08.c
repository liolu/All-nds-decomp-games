#include "m2c.h"

void func_ov007_021fccf0();
void func_02007944();
void func_02082df0();
s32 func_020834fc();
void func_0208da50();
s32 func_0208db78();
void func_020812f0();
void func_ov007_021fe254();
void func_ov007_021fe038();
s32 func_020c2e14();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02107740;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_ov007_02200044;

s32 func_ov007_021fcd08(s32 arg0) {
    func_ov007_021fccf0(arg0);
    func_02007944(&data_020fda08);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_02082df0(&data_020fe578, 6, 0, &data_ov007_02200044, 0, 0, 0);
    func_020834fc(&data_020fe578, 6, 0, -1, -1);
    func_0208da50(&data_02107740, 0x10, 0, 0, 0);
    func_0208db78(&data_02107740, 0x10, 0, 4, 0xE4, 0x80000000, -1);
    func_020812f0(&data_0210bc08, 0, 0x3F, 3, -0x3E800000, 0x3C, 0);
    func_020812f0(&data_0210bc08, 1, 0x3F, 3, -0x3E800000, 0x3C, 0);
    M2C_FIELD(arg0, s8 *, 0x2E0) = 0;
    func_ov007_021fe254(arg0);
    func_ov007_021fe038(arg0);
    M2C_FIELD(arg0, s32 *, 0xBBC) = func_020c2e14();
    M2C_FIELD(arg0, s32 *, 0xBC0) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0xBC4) = 0x269EC3;
    return 1;
}
