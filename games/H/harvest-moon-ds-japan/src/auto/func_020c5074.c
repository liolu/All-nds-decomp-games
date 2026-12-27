#include "m2c.h"
void func_020c51e0(s32);
void func_020c5190(s32);
void func_020c4f30(s32);
void func_020c4ef4(s32);
extern u8 data_021c4020[];
extern u8 data_021c4018[];
extern u8 data_021c401c[];
extern u8 data_021c4024[];
void func_020c5074(u8 arg0, u16 arg1, s32 arg2) {
    data_021c4024[arg2] = arg0;
    data_021c4020[arg2] = arg1 & 0x1F;
    data_021c4018[arg2] = (arg1 & 0x3E0) >> 5;
    data_021c401c[arg2] = (arg1 & 0x7C00) >> 10;
    func_020c4f30(arg2);
    func_020c4ef4(arg2);
    func_020c51e0(arg2);
    func_020c5190(arg2);
}
